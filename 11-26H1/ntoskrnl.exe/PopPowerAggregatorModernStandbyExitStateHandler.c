/*
 * XREFs of PopPowerAggregatorModernStandbyExitStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PdcPoPerfOverride
 *     PopAcquireRwLockExclusive
 *     PopPdcDisengagePhases
 *     PopPowerAggregatorDisengageModernStandby
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorModernStandbyExitStateHandler(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 72) )
  {
    PopPowerAggregatorDisengageModernStandby(a1);
  }
  else
  {
    PoModernStandbyActionInProgress = 0;
    PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
    PdcPoPerfOverride();
    PopPdcDisengagePhases();
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  }
  return 0LL;
}
