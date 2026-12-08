/*
 * XREFs of EnterWheaIpmiContextLock
 * Callers:
 *     PnpLogBootFailuresSel
 *     WheaSelLogCheckPoint
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     CheckWheaIpmiContext
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 EnterWheaIpmiContextLock()
{
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  volatile unsigned __int8 *v4; // rdx
  AutoBoost *v5; // rbx

  if ( WheaIpmiHwLogLocked )
  {
    return 2147483665LL;
  }
  result = CheckWheaIpmiContext();
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v3 = (AutoBoost *)KeAbPreAcquire((__int64)&WheaIpmiContextLock, 0LL, 0LL, v1);
    v5 = v3;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&WheaIpmiContextLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&WheaIpmiContextLock, v3, (struct _KTHREAD *)&WheaIpmiContextLock);
    }
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v4) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v5 + 33), v4, 1);
      }
      else
      {
        *((_BYTE *)v5 + 10) = 1;
      }
    }
    return 0LL;
  }
  return result;
}
