/*
 * XREFs of GreIsCurrentProcessSystemCritical
 * Callers:
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     DereferenceW32Thread
 *     W32CalloutDispatchWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall GreIsCurrentProcessSystemCritical(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 2536LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
