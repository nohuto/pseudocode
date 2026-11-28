/*
 * XREFs of __report_rangecheckfailure @ 0x180075C30
 * Callers:
 *     GetAppModelVersion @ 0x180003930 (GetAppModelVersion.c)
 *     InitExeName @ 0x18000C8EC (InitExeName.c)
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 *     GetInstalledMUILanguages @ 0x180070370 (GetInstalledMUILanguages.c)
 *     VerFindFileW @ 0x180094FA0 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800989C0 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x18009C070 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x18009D8D8 (DeriveReadingLayout.c)
 * Callees:
 *     __report_securityfailure @ 0x180075C48 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(0LL);
}
