/*
 * XREFs of KdEnterDebugger
 * Callers:
 *     KdpCloseRemoteFile
 *     KdpCommandString
 *     KdpCreateRemoteFile
 *     KdpPrint
 *     KdpPrompt
 *     KdpReadRemoteFile
 *     KdpReport
 *     KdpSetOwedBreakpoints
 *     KdpSymbol
 *     KdRefreshDebuggerNotPresent
 *     KdSendTraceData
 *     KiTpWriteMemory
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KdReadEntryCount
 *     KeFreezeExecution
 *     KeSaveSupervisorState
 *     VfIsVerifierEnabled
 *     VfNotifyVerifierOfEvent
 */

bool __fastcall KdEnterDebugger(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // si
  bool v4; // bp
  __int64 v5; // rcx
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 Number; // rdi
  __int64 ExtendedSupervisorState; // rcx
  unsigned int *v9; // r8
  __int64 v10; // rcx
  unsigned __int64 v11; // rax

  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    VfNotifyVerifierOfEvent(3);
  }
  if ( a1 )
  {
    KdTimerStop = __rdtsc();
    KdTimerDifference = KdTimerStop - KdTimerStart;
  }
  else
  {
    KdTimerStop = 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v4 = KeFreezeExecution();
  guard_dispatch_icall_no_overrides(v5);
  CurrentPrcb = KeGetCurrentPrcb();
  Number = CurrentPrcb->Number;
  if ( (KiBugCheckActive & 3) == 0 && !PoAllProcIntrDisabled )
  {
    ExtendedSupervisorState = (__int64)CurrentPrcb->ExtendedSupervisorState;
    qword_140E5F0C0 = ~KdIgnoredSavingSupervisorXStateFeatures & (KeEnabledSupervisorXStateFeatures | 0x100);
    KeSaveSupervisorState(
      ExtendedSupervisorState,
      ~KdIgnoredSavingSupervisorXStateFeatures & (KeEnabledSupervisorXStateFeatures | 0x100));
  }
  if ( (KiBugCheckActive & 3) == 0 || (unsigned int)KiBugCheckActive >> 4 != (_DWORD)Number )
  {
    CurrentPrcb->DebuggerSavedIRQL = CurrentIrql;
  }
  v9 = (unsigned int *)KdLogBuffer[Number];
  if ( v9 )
  {
    v10 = 2LL * *v9;
    v11 = __rdtsc();
    *(_QWORD *)&v9[2 * v10 + 4] = ((unsigned __int64)HIDWORD(v11) << 32) | (unsigned int)v11;
    *(_QWORD *)&v9[2 * v10 + 6] = (4 * ((unsigned __int8)KdDebuggerNotPresent & 1u)) | 1LL;
  }
  KdEnteredDebugger = 1;
  KdDebuggerEnteredCount = KdReadEntryCount() + 1;
  KdDebuggerEnteredWithoutLock += KdPortLocked == 0;
  return v4;
}
