/*
 * XREFs of PsFreezeProcess
 * Callers:
 *     DbgkpSuspendProcess
 *     NtChangeProcessState
 *     PsForceCrashForInvalidAccess
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 * Callees:
 *     EtwTiLogSuspendResumeProcess
 *     EtwTraceFreezeThawProcess
 *     KeForceResumeProcess
 *     KeFreezeProcess
 *     PspLockProcessExclusive
 *     PspPauseProcessVirtualTimers
 *     PspPostFreezeOperationWorkEnqueue
 *     PspUnlockProcessExclusive
 */

char __fastcall PsFreezeProcess(_DWORD *SiloContext, char a2)
{
  int v5; // eax
  struct _KTHREAD *CurrentThread; // rsi

  if ( (SiloContext[125] & 8) != 0 )
  {
    return 0;
  }
  v5 = KeFreezeProcess((__int64)SiloContext, a2);
  if ( (SiloContext[125] & 8) != 0 )
  {
    KeForceResumeProcess((__int64)SiloContext);
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  if ( !v5 && (SiloContext[383] & 0x80000) != 0 )
  {
    EtwTiLogSuspendResumeProcess(0, (__int64)CurrentThread, (__int64)SiloContext, 2);
  }
  if ( a2 )
  {
    PspPauseProcessVirtualTimers((__int64)SiloContext);
    PspLockProcessExclusive((__int64)SiloContext, (__int64)CurrentThread);
    *((_QWORD *)SiloContext + 198) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    PspUnlockProcessExclusive((__int64)SiloContext, (__int64)CurrentThread);
    if ( (unsigned __int8)Win32kAsyncProcessFreezeThawSupportIsActive() )
    {
      PspPostFreezeOperationWorkEnqueue((char *)SiloContext);
    }
    if ( (BYTE8(PerfGlobalGroupMask) & 2) != 0 )
    {
      EtwTraceFreezeThawProcess((__int64)SiloContext, 1);
    }
  }
  return 1;
}
