/*
 * XREFs of RaMiniportIsFeatureSupported
 * Callers:
 *     NvmeIsAdapterControlSupported
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterRestartAdapter
 *     RaidAdapterSendPowerToMiniport
 *     RaidCoalescingCallback
 *     RaidIsAdapterControlSupported
 *     RaidIsUnitControlSupported
 *     RaidUnitSendPoFxIdleStateToMiniport
 *     StorPortAdapterActiveCondition
 *     StorPortAdapterIdleCondition
 *     StorPortAdapterIdleState
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitIdleCondition
 * Callees:
 *     <none>
 */

char __fastcall RaMiniportIsFeatureSupported(__int64 a1, int a2)
{
  int v2; // r8d
  char result; // al

  v2 = *(_DWORD *)(a1 + 392);
  result = 0;
  if ( v2 )
  {
    if ( a2 < v2 )
    {
      return *(_BYTE *)(a2 + a1 + 396);
    }
  }
  return result;
}
