/*
 * XREFs of ?IsOS_OS_VISTAORGREATER@@YAHXZ
 * Callers:
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

BOOL IsOS_OS_VISTAORGREATER(void)
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
  {
    return VersionInformation.dwPlatformId == 2 && VersionInformation.dwMajorVersion >= 6;
  }
  return result;
}
