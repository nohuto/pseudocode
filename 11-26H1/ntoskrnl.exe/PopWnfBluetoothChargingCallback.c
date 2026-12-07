/*
 * XREFs of PopWnfBluetoothChargingCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueryWnfStateData
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopWnfBluetoothChargingCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  KIRQL v5; // al
  char v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = a4;
  v7 = 0;
  v8 = 1;
  v4 = ExQueryWnfStateData(a1, &v9, (struct _KLOCK_ENTRIES *)&v7, (struct _KLOCK_ENTRIES *)&v8);
  if ( v4 >= 0 )
  {
    if ( v8 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
      byte_140F11E85 = v7;
      if ( PopCsResiliencyStats[0] && v7 && !byte_140F12243 )
      {
        byte_140F12243 = 1;
      }
      KeReleaseSpinLock(&PopCsResiliencyStatsLock, v5);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v4;
}
