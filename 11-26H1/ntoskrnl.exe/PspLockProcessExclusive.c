/*
 * XREFs of PspLockProcessExclusive
 * Callers:
 *     DbgkForwardException
 *     NtSetInformationProcess
 *     NtTerminateProcess
 *     PsFreezeProcess
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateProcess
 *     PspAssignProcessToJob
 *     PspCreatePicoProcess
 *     PspExitLastThread
 *     PspProcessClose
 *     PspRundownSingleProcess
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSyscallProviderOptIn
 *     PspThreadDelete
 *     PsSetProcessFaultInformation
 *     PsSetProcessTelemetryAppState
 *     PsSetProcessWin32Process
 *     PsTerminateMinimalProcess
 *     PsThawMultiProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockProcessExclusive(__int64 a1, struct _KTHREAD *a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  unsigned __int64 *v3; // rdi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx

  --a2->KernelApcDisable;
  v3 = (unsigned __int64 *)(a1 + 456);
  v4 = (AutoBoost *)KeAbPreAcquire(a1 + 456, 0LL, 0LL, v2);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v4, (struct _KTHREAD *)v3);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
}
