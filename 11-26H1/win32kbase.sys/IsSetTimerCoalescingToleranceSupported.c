/*
 * XREFs of IsSetTimerCoalescingToleranceSupported
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PostWinlogonMessage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsSetTimerCoalescingToleranceSupported(__int64 a1)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 1904LL);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 3221225659LL;
  }
}
