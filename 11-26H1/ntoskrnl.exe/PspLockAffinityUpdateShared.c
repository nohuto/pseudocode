/*
 * XREFs of PspLockAffinityUpdateShared
 * Callers:
 *     PspSetProcessAffinityUpdateMode
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockAffinityUpdateShared(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _BYTE *v4; // rbx
  __int64 v5; // rdx

  --*(_WORD *)(a1 + 484);
  v4 = (_BYTE *)KeAbPreAcquire((__int64)&PspAffinityUpdateLock, 0LL, 0LL, a4);
  v5 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspAffinityUpdateLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      &PspAffinityUpdateLock,
      0,
      (AutoBoost *)v4,
      (struct _KLOCK_ENTRIES *)&PspAffinityUpdateLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v5) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v4 + 33), (volatile unsigned __int8 *)v5, 1);
    }
    else
    {
      v4[10] = 1;
    }
  }
}
