/*
 * XREFs of StrCmpNA @ 0x180004810
 * Callers:
 *     <none>
 * Callees:
 *     GetCPInfo @ 0x180050A00 (GetCPInfo.c)
 *     _StrCmpNA @ 0x180050B3C (_StrCmpNA.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

int __stdcall StrCmpNA(PCSTR psz1, PCSTR psz2, int nChar)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  GetCPInfo(0, &CPInfo);
  return StrCmpNA(psz1, psz2);
}
