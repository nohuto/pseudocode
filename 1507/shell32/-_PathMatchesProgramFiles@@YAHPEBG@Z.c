/*
 * XREFs of ?_PathMatchesProgramFiles@@YAHPEBG@Z @ 0x1800BD964
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180030014 (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _PathMatchesProgramFiles(PCWSTR psz1)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  WCHAR psz2[264]; // [rsp+30h] [rbp-228h] BYREF

  SHGetFolderPathW(0LL, 38, 0LL, 0, psz2);
  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( psz1[v2] );
  LOBYTE(v3) = StrCmpNIW(psz1, psz2, v2) == 0;
  return v3;
}
