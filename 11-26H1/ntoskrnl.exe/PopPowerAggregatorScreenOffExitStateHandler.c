/*
 * XREFs of PopPowerAggregatorScreenOffExitStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPdcAreAllPhasesDisengaged
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorSetCurrentState
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorScreenOffExitStateHandler(__int64 a1)
{
  __int64 v1; // rax
  char v4; // bl
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 32);
  v5 = 0LL;
  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 64) == v1 )
  {
    PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
    v4 = PopPdcAreAllPhasesDisengaged();
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
    if ( v4 )
    {
      v5 = 0LL;
      LODWORD(v5) = 3;
      v6 = 0LL;
      PopPowerAggregatorSetCurrentState(a1, (__int64)&v5);
    }
  }
  else
  {
    PopPowerAggregatorEnterScreenOff(a1);
  }
  return 0LL;
}
