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

__int64 __fastcall EnterWheaIpmiContextLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  AutoBoost *v8; // rbx

  if ( WheaIpmiHwLogLocked )
  {
    return 2147483665LL;
  }
  result = CheckWheaIpmiContext(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&WheaIpmiContextLock, 0LL, 0LL, v4);
    v8 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&WheaIpmiContextLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&WheaIpmiContextLock, v6, (struct _KTHREAD *)&WheaIpmiContextLock);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v7) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v8 + 33), v7, 1);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    return 0LL;
  }
  return result;
}
