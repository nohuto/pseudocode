/*
 * XREFs of _EncodeRelativePathWorker @ 0x18051EF4C
 * Callers:
 *     EncodeRelativePath @ 0x18051F024 (EncodeRelativePath.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 */

__int64 __fastcall EncodeRelativePathWorker(LPCWSTR pszFile2, __int64 a2, unsigned int a3, int *a4, KNOWNFOLDERID *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  const KNOWNFOLDERID *v10; // rbp
  int v11; // esi
  KNOWNFOLDERID v12; // xmm0
  PWSTR ppszPath; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a3 )
      break;
    ppszPath = 0LL;
    v10 = (const KNOWNFOLDERID *)(a2 + 16LL * v6);
    if ( SHGetKnownFolderPath(v10, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW(ppszPath, pszFile2, 0LL);
      if ( v11 && v11 == lstrlenW(ppszPath) )
      {
        v12 = *v10;
        *a4 = v11;
        v5 = 1;
        *a5 = v12;
      }
      CoTaskMemFree_0(ppszPath);
    }
    a2 = v15;
    ++v6;
  }
  while ( !v5 );
  return v5;
}
