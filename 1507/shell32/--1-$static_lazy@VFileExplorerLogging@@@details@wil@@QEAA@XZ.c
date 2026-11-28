/*
 * XREFs of ??1?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAA@XZ @ 0x18012BE70
 * Callers:
 *     ??__Fwrapper@?1??Instance@FileExplorerLogging@@KAPEAV1@XZ@YAXXZ @ 0x180177E70 (--__Fwrapper@-1--Instance@FileExplorerLogging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int wil::details::static_lazy<FileExplorerLogging>::~static_lazy<FileExplorerLogging>()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
