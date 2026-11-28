/*
 * XREFs of PathCchIsRoot @ 0x1800137E0
 * Callers:
 *     PathCchRemoveBackslashEx @ 0x180013540 (PathCchRemoveBackslashEx.c)
 *     PathCchCanonicalizeEx @ 0x1800138C0 (PathCchCanonicalizeEx.c)
 *     PathIsRootW @ 0x18006CB80 (PathIsRootW.c)
 * Callees:
 *     PathIsVolumeGUIDWorker @ 0x18001149C (PathIsVolumeGUIDWorker.c)
 *     StrIsEqualWorker @ 0x180013CC0 (StrIsEqualWorker.c)
 *     PathIsUNCEx @ 0x180013F60 (PathIsUNCEx.c)
 */

BOOL __stdcall PathCchIsRoot(PCWSTR pszPath)
{
  WCHAR v2; // cx
  PCWSTR v4; // rax
  int v5; // edx
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath )
  {
    v2 = *pszPath;
    if ( v2 )
    {
      if ( iswalpha(v2) && (unsigned int)StrIsEqualWorker(pszPath + 1, L":\\", 3LL) || *pszPath == 92 && !pszPath[1] )
        return 1;
      if ( PathIsUNCEx(pszPath, &ppszServer) )
      {
        v4 = ppszServer;
        v5 = 0;
        while ( *v4 )
        {
          if ( *v4 == 92 && (++v5 > 1 || !v4[1]) )
            return 0;
          ++v4;
        }
        return 1;
      }
      if ( (unsigned int)StrIsEqualWorker(pszPath, L"\\\\?\\", 4LL)
        && iswalpha(pszPath[4])
        && (unsigned int)StrIsEqualWorker(pszPath + 5, L":\\", 3LL)
        || (unsigned int)PathIsVolumeGUIDWorker((__int64)pszPath) && pszPath[48] == 92 && !pszPath[49] )
      {
        return 1;
      }
    }
  }
  return 0;
}
