/*
 * XREFs of ??1?$static_lazy@VShell32Logging@@@details@wil@@QEAA@XZ @ 0x18008B20C
 * Callers:
 *     ??__Fwrapper@?1??Instance@Shell32Logging@@KAPEAV1@XZ@YAXXZ @ 0x180177E30 (--__Fwrapper@-1--Instance@Shell32Logging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_EFileExplorerLogging@@UEAAPEAXI@Z @ 0x18008A9B0 (--_EFileExplorerLogging@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

unsigned int wil::details::static_lazy<Shell32Logging>::~static_lazy<Shell32Logging>()
{
  unsigned int result; // eax
  FileExplorerLogging *(__fastcall *v1)(FileExplorerLogging *, char); // rdi
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( result && !fPending )
  {
    v1 = *(FileExplorerLogging *(__fastcall **)(FileExplorerLogging *, char))(*(_QWORD *)Context + 24LL);
    if ( v1 == FileExplorerLogging::`vector deleting destructor' )
      return (unsigned int)FileExplorerLogging::`vector deleting destructor'((FileExplorerLogging *)Context, 0);
    else
      return (__int64)v1((FileExplorerLogging *)Context, 0);
  }
  return result;
}
