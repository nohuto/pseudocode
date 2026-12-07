/*
 * XREFs of RaCallMiniportAdapterControl
 * Callers:
 *     RaCallMiniportAdapterControlSafe
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterPerfStateCallback
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterRescanBus
 *     RaidAdapterRestartAdapter
 *     RaidAdapterSendCryptoOperationSynchronously
 *     RaidAdapterSendPoFxPowerRequiredToMiniport
 *     RaidAdapterSendPowerToMiniport
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterStartDevice
 *     RaidAdapterStopAdapter
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaidAdapterSurpriseRemovalIrp
 *     RaidCoalescingCallback
 *     RaidGetStorageAdapterFruIdProperty
 *     RaidGetStorageAdapterSerialNumberProperty
 *     RaidIsAdapterControlSupported
 *     RaidPowerSettingCallback
 *     StorEnableAdapterDiagnosticEvents
 *     StorEnableAdapterHealthEvents
 *     StorEnableAdapterOperationalEvents
 *     StorPortAdapterActiveCondition
 *     StorPortAdapterIdleCondition
 *     StorPortAdapterIdleState
 *     StorPortAdapterPowerControl
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RaCallMiniportAdapterControl(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rax
  __int64 result; // rax
  int v3; // ecx

  v1 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 232) + 120LL);
  if ( !v1 )
  {
    return 3221225659LL;
  }
  result = v1(*(_QWORD *)(a1 + 240) + 16LL);
  v3 = result;
  if ( (_DWORD)result )
  {
    result = 3221225473LL;
    if ( v3 == 2 )
    {
      return 2147483665LL;
    }
  }
  return result;
}
