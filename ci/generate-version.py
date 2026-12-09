import os
import re
from pathlib import Path

if __name__ == '__main__':
    ref = os.environ.get('GITHUB_REF', '')
    if ref.startswith('refs/tags/'):
        match = re.fullmatch(r'refs/tags/v?([0-9]+(?:\.[0-9]+){2,3})', ref)
        if not match:
            raise SystemExit('Expected a three- or four-part version tag: ' + ref)
        version_file = Path(__file__).resolve().parents[1] / 'QtScrcpy' / 'appversion'
        version_file.write_text(match.group(1) + '\n', encoding='ascii')
