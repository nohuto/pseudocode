/*
 * XREFs of KdExitDebugger
 * Callers:
 *     KdpCloseRemoteFile
 *     KdpCommandString
 *     KdpCreateRemoteFile
 *     KdpPrint
 *     KdpPrompt
 *     KdpReadRemoteFile
 *     KdpReport
 *     KdpSendWaitContinue
 *     KdpSetOwedBreakpoints
 *     KdpSymbol
 *     KdRefreshDebuggerNotPresent
 *     KdSendTraceData
 *     KiTpWriteMemory
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueDebuggerWorker
 *     KeInsertQueueDpc
 *     KeRestoreSupervisorState
 *     KeThawExecution
 *     PoIsHibernateInProgress
 *     VfIsVerifierEnabled
 *     VfNotifyVerifierOfEvent
 */

void __fastcall KdExitDebugger(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bl
  unsigned int *v3; // r10
  int v4; // r11d

  v2 = a1;
  KdEnteredDebugger = 0;
  if ( !(_BYTE)KdDebuggerNotPresent )
  {
    KdDebuggerWasEverPresent = 1;
  }
  LODWORD(v1) = KeGetPcr()->Prcb.Number;
  v3 = (unsigned int *)KdLogBuffer[v1];
  if ( v3 )
  {
    v4 = *v3;
    a1 = (unsigned __int8)KdDebuggerNotPresent & 1;
    *(_QWORD *)&v3[4 * *v3 + 6] = v3[4 * *v3 + 6] & 4 | (__rdtsc() - *(_QWORD *)&v3[4 * *v3 + 4]) & 0xFFFFFFFFFFFFFFF1uLL | (unsigned int)(2 * a1) | 1;
    if ( v4 == 254 )
    {
      *v3 = 0;
    }
    else
    {
      *v3 = v4 + 1;
    }
  }
  guard_dispatch_icall_no_overrides(a1);
  if ( (KiBugCheckActive & 3) == 0 && !PoAllProcIntrDisabled )
  {
    KeRestoreSupervisorState((__int64)KeGetCurrentPrcb()->ExtendedSupervisorState, qword_140E5F0C0);
    qword_140E5F0C0 = 0LL;
  }
  KeThawExecution(v2);
  if ( KdTimerStop )
  {
    KdTimerStart = __rdtsc();
  }
  else
  {
    KdTimerStart = 0LL;
  }
  if ( !PoIsHibernateInProgress() && (KiBugCheckActive & 3) == 0 && !KdDisableTimerReset )
  {
    if ( !_InterlockedExchange(&KdpTimeSlipPending, 2) )
    {
      KeInsertQueueDpc(&KdpTimeSlipDpc, 0LL, 0LL);
    }
    ExQueueDebuggerWorker();
  }
  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    VfNotifyVerifierOfEvent(4);
  }
}
