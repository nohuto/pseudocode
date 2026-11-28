/*
 * XREFs of ??1?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B597C
 * Callers:
 *     ??__Fwrapper@?1??Instance@AppResolverTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801781B0 (--__Fwrapper@-1--Instance@AppResolverTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_EFileExplorerLogging@@UEAAPEAXI@Z @ 0x18008A9B0 (--_EFileExplorerLogging@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

unsigned int wil::details::static_lazy<AppResolverTelemetry>::~static_lazy<AppResolverTelemetry>()
{
  unsigned int result; // eax
  FileExplorerLogging *(__fastcall *v1)(FileExplorerLogging *, char); // rdi
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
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
