/*
 * XREFs of RaidIsAdapterControlSupported
 * Callers:
 *     RaCallMiniportAdapterControlSafe
 *     RaidAdapterDeviceReset
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterQueryCoolingInterface
 *     RaidAdapterRescanBus
 *     RaidAdapterSendCryptoOperationSynchronously
 *     RaidAdapterSendPoFxPowerRequiredToMiniport
 *     RaidAdapterSendPowerToMiniport
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterStartDevice
 *     RaidAdapterStop
 *     RaidAdapterStopAdapter
 *     RaidAdapterStopOnPowerdown
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaidAdapterSurpriseRemovalIrp
 *     RaidGetStorageAdapterFruIdProperty
 *     RaidGetStorageAdapterSerialNumberProperty
 *     RaidPowerSettingCallback
 *     StorAdapterNeedsUpdate
 *     StorEnableAdapterDiagnosticEvents
 *     StorEnableAdapterHealthEvents
 *     StorEnableAdapterOperationalEvents
 *     StorPortAdapterDirectedPowerDown
 *     StorPortAdapterDirectedPowerUp
 *     StorPortAdapterPowerControl
 *     StorPortAdapterPowerNotRequiredStep1
 *     StorPortAdapterPowerRequiredStep1
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaMiniportIsFeatureSupported
 */

char __fastcall RaidIsAdapterControlSupported(__int64 a1, int a2)
{
  __int64 v3; // rsi
  char v4; // di
  __int64 v6; // rcx
  _DWORD *v7; // r9
  __int64 v8; // rcx
  _DWORD *v9; // r9
  __int64 v10; // rcx
  _DWORD *v11; // r9
  __int64 v12; // rcx
  _DWORD *v13; // r9
  __int64 v14; // rcx
  _DWORD *v15; // r9
  __int64 v16; // rcx
  _DWORD *v17; // r9
  __int64 v18; // rcx
  _DWORD *v19; // r9
  __int64 v20; // rcx
  _DWORD *v21; // r9
  __int64 v22; // rcx
  _DWORD *v23; // r9

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 248) & 0x20) != 0 )
  {
    return *(_BYTE *)(a2 + a1 + 292);
  }
  v4 = 0;
  *(_QWORD *)(a1 + 292) = 0LL;
  *(_QWORD *)(a1 + 300) = 0LL;
  *(_QWORD *)(a1 + 308) = 0LL;
  *(_QWORD *)(a1 + 316) = 0LL;
  *(_DWORD *)(a1 + 288) = 19;
  if ( RaMiniportIsFeatureSupported(a1, 2) )
  {
    *v7 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v6, 3) )
  {
    *v9 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v8, 5) )
  {
    *v11 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v10, 6) )
  {
    *v13 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v12, 7) )
  {
    *v15 = 24;
  }
  if ( RaMiniportIsFeatureSupported(v14, 8) )
  {
    *v17 = 25;
  }
  if ( RaMiniportIsFeatureSupported(v16, 9) )
  {
    *v19 = 26;
  }
  if ( RaMiniportIsFeatureSupported(v18, 10) )
  {
    *v21 = 27;
  }
  if ( RaMiniportIsFeatureSupported(v20, 12) )
  {
    *v23 = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v22, 0LL, (__int64)v23) >= 0 )
  {
    *(_DWORD *)(a1 + 248) |= 0x20u;
    return *(_BYTE *)(v3 + a1 + 292);
  }
  return v4;
}
