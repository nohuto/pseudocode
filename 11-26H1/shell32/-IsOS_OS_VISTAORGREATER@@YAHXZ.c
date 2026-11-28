/*
 * XREFs of ?IsOS_OS_VISTAORGREATER@@YAHXZ @ 0x1800EC8FC
 * Callers:
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x1800EC844 (-_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

BOOL IsOS_OS_VISTAORGREATER(void)
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return VersionInformation.dwPlatformId == 2 && VersionInformation.dwMajorVersion >= 6;
  return result;
}
