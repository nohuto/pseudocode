/*
 * XREFs of ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140052A00
 * Callers:
 *     ?MonitorOffWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x140043D70 (-MonitorOffWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090F20 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::WaitForAsyncSwitchDesktop(CSession *this)
{
  _TP_WORK *v2; // rcx

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v2 = (_TP_WORK *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    TpWaitForWork(v2, 0);
    TpReleaseWork(*((PTP_WORK *)this + 27));
    *((_QWORD *)this + 27) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
