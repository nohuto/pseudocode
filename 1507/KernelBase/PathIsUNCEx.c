/*
 * XREFs of PathIsUNCEx @ 0x180013F60
 * Callers:
 *     PathCchSkipRoot @ 0x180010EF0 (PathCchSkipRoot.c)
 *     PathCchAppendEx @ 0x1800130D0 (PathCchAppendEx.c)
 *     PathIsUNCW @ 0x1800137C0 (PathIsUNCW.c)
 *     PathCchIsRoot @ 0x1800137E0 (PathCchIsRoot.c)
 *     PathCchCanonicalizeEx @ 0x1800138C0 (PathCchCanonicalizeEx.c)
 *     PathIsUNCServerShareW @ 0x180069330 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x1800695F0 (PathIsUNCServerW.c)
 * Callees:
 *     PathIsVolumeGUIDWorker @ 0x18001149C (PathIsVolumeGUIDWorker.c)
 *     StrIsEqualWorker @ 0x180013CC0 (StrIsEqualWorker.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  BOOL v2; // edi
  __int64 v6; // rax

  v2 = 0;
  if ( ppszServer )
    *ppszServer = 0LL;
  if ( *pszPath == 92 && pszPath[1] == 92 )
  {
    if ( pszPath[2] == 63 )
    {
      if ( !(unsigned int)StrIsEqualWorker((unsigned __int16 *)pszPath + 3, L"\\UNC\\", 5) )
        return v2;
      v6 = 8LL;
    }
    else
    {
      if ( (unsigned int)PathIsVolumeGUIDWorker((__int64)pszPath) )
        return v2;
      v6 = 2LL;
    }
    v2 = 1;
    if ( ppszServer )
      *ppszServer = &pszPath[v6];
  }
  return v2;
}
