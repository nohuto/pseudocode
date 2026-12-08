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

bool __fastcall KdEnterDebugger(__int64 a1)
{
  unsigned __int8 CurrentIrql; // si
  bool v3; // bp
  __int64 v4; // rcx
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 Number; // rdi
  __int64 ExtendedSupervisorState; // rcx
  unsigned int *v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // rax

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
  v3 = KeFreezeExecution();
  guard_dispatch_icall_no_overrides(v4);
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
  v8 = (unsigned int *)KdLogBuffer[Number];
  if ( v8 )
  {
    v9 = 2LL * *v8;
    v10 = __rdtsc();
    *(_QWORD *)&v8[2 * v9 + 4] = ((unsigned __int64)HIDWORD(v10) << 32) | (unsigned int)v10;
    *(_QWORD *)&v8[2 * v9 + 6] = (4 * ((unsigned __int8)KdDebuggerNotPresent & 1u)) | 1LL;
  }
  KdEnteredDebugger = 1;
  KdDebuggerEnteredCount = KdReadEntryCount() + 1;
  KdDebuggerEnteredWithoutLock += KdPortLocked == 0;
  return v3;
}
