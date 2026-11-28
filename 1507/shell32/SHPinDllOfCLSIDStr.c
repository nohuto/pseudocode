/*
 * XREFs of SHPinDllOfCLSIDStr @ 0x1800189A4
 * Callers:
 *     sub_180018828 @ 0x180018828 (sub_180018828.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHPinDllOfCLSIDStr(const WCHAR *a1)
{
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  if ( SHCLSIDFromString(a1, &pclsid) < 0 )
    return 0LL;
  else
    return SHPinDllOfCLSID(&pclsid);
}
