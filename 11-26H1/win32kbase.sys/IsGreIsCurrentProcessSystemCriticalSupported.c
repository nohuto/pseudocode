/*
 * XREFs of IsGreIsCurrentProcessSystemCriticalSupported
 * Callers:
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     DereferenceW32Thread
 *     W32CalloutDispatchWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsGreIsCurrentProcessSystemCriticalSupported(__int64 a1)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 2528LL);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 3221225659LL;
  }
}
