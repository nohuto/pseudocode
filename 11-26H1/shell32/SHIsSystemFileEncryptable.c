/*
 * XREFs of SHIsSystemFileEncryptable @ 0x1803DCD84
 * Callers:
 *     SHEncryptFile @ 0x1803DCB58 (SHEncryptFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHIsSystemFileEncryptable(LPCWSTR pszPath)
{
  BOOL v2; // edi
  DWORD FileAttributesW; // esi
  const WCHAR *FileNameW; // rbp
  int v5; // ebx
  PCWSTR psz2; // [rsp+20h] [rbp-38h]
  _DWORD v8[12]; // [rsp+28h] [rbp-30h]

  v8[0] = 6;
  psz2 = L"thumbs.db";
  v2 = 0;
  FileAttributesW = GetFileAttributesW(pszPath);
  FileNameW = PathFindFileNameW(pszPath);
  v5 = 0;
  do
  {
    if ( v2 )
      break;
    v2 = (FileAttributesW & v8[4 * v5]) == v8[4 * v5] && !StrCmpIW(FileNameW, *(PCWSTR *)&v8[4 * v5 - 2]);
    ++v5;
  }
  while ( !v5 );
  return v2;
}
