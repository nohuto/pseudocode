/*
 * XREFs of ?IsOS_OS_PERSONAL@@YAHXZ @ 0x18054C8BC
 * Callers:
 *     ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054C580 (-GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

BOOL IsOS_OS_PERSONAL(void)
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return VersionInformation.dwPlatformId == 2 && (v2 & 0x200) != 0;
  return result;
}
