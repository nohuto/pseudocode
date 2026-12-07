/*
 * XREFs of PopUpdateSystemIdleContext
 * Callers:
 *     PopAdaptiveUpdateIdleContextWorker
 *     PopApplyPolicy
 *     PopBatteryApplyCompositeState
 *     PopSleepPowerSettingCallback
 *     PopTransitionSystemPowerStateEx
 *     PopUserPresentSetWorker
 * Callees:
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveGetBootIsUnattended
 *     PopDiagTraceSystemIdleContextUpdate
 *     PopFilterCapabilities
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopIsDozeSupported
 *     PopPulseSystemIdleEvent
 *     PopReleaseRwLock
 *     SSHSupportIsPlatformAoAc
 */

_QWORD *__fastcall PopUpdateSystemIdleContext(int a1)
{
  char v2; // di
  int v3; // ebp
  char v4; // bl
  int v5; // r14d
  int v6; // ebx
  int v7; // edi
  char IsPlatformAoAc; // al
  _BYTE v10[136]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(v10, 0, 0x4CuLL);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemIdleLock);
  if ( !PopSystemIdleContext[0] )
  {
    return PopReleaseRwLock((signed __int64 *)&PopSystemIdleLock);
  }
  if ( (PopFullWake & 3) == 0 || (v2 = 0, PopAdaptiveGetBootIsUnattended()) )
  {
    v2 = 1;
  }
  v3 = dword_140E0B814;
  v4 = 0;
  v5 = dword_140E0B818;
  if ( (PopSimulate & 0x1000000) == 0 )
  {
    v4 = v2;
  }
  PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)v10);
  if ( v4 )
  {
    v6 = dword_140F11E40;
    if ( dword_140F11E40 )
    {
      v7 = 4;
      goto LABEL_12;
    }
    goto LABEL_19;
  }
  IsPlatformAoAc = SSHSupportIsPlatformAoAc();
  v6 = *((_DWORD *)PopPolicy + 15);
  if ( IsPlatformAoAc )
  {
    if ( v6 )
    {
      v7 = 1;
      goto LABEL_12;
    }
    goto LABEL_19;
  }
  if ( v6 && (v10[3] || v10[4] || v10[5]) )
  {
    v7 = 2;
  }
  else
  {
    v6 = *((_DWORD *)PopPolicy + 22);
    if ( !v6 || !PopIsDozeSupported(v10) )
    {
LABEL_19:
      v6 = 0;
      v7 = 5;
      goto LABEL_12;
    }
    v7 = 3;
  }
LABEL_12:
  if ( a1 == 1 || a1 == 4 )
  {
    PopPulseSystemIdleEvent(3u);
  }
  if ( a1 == 3 )
  {
    PopIdleCancelAoAcDozeS4Timer(6);
    if ( byte_140F11080 )
    {
      PopIdleArmAoAcDozeS4Timer();
    }
  }
  dword_140E0B814 = v7;
  dword_140E0B818 = v6;
  qword_140E0B940 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  dword_140E0B948 = a1;
  dword_140E0B94C = v3;
  dword_140E0B950 = v5;
  PopDiagTraceSystemIdleContextUpdate(a1, v3, v5, v7, v6);
  return PopReleaseRwLock((signed __int64 *)&PopSystemIdleLock);
}
