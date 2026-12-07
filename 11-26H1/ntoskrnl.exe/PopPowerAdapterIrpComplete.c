/*
 * XREFs of PopPowerAdapterIrpComplete
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PopBatteryQueueWork
 *     PopPowerAdapterTraceFailure
 */

__int64 __fastcall PopPowerAdapterIrpComplete(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // di
  int v5; // r8d

  v4 = 0;
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 != -1073741536 )
  {
    if ( v5 >= 0 )
    {
      v4 = 1;
      *(_DWORD *)(a3 + 128) = 1;
    }
    else
    {
      v4 = *(_DWORD *)(a3 + 128) != 2;
      PopPowerAdapterTraceFailure((_DWORD *)a3, 2, v5);
    }
  }
  KeSetEvent((PRKEVENT)(a3 + 104), 0, 0);
  if ( v4 )
  {
    PopBatteryQueueWork(1u);
  }
  return 3221225494LL;
}
