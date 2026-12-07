/*
 * XREFs of ?ndisShouldEngageNicAutoPowerSaver@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisAoAcIsControlPathAoAcNicReferencePresent@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDL
 */

unsigned __int8 __fastcall ndisShouldEngageNicAutoPowerSaver(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _DEVICE_POWER_STATE DeviceWake; // ecx
  __int64 v3; // rdx

  if ( !a1->AoAc )
  {
    return 0;
  }
  if ( (a1->PnPFlags & 0x60) != 0x60 )
  {
    return 0;
  }
  DeviceWake = a1->DeviceCaps.DeviceWake;
  if ( DeviceWake != PowerDeviceD1 && (unsigned int)(DeviceWake - 3) > 1 )
  {
    return 0;
  }
  if ( (a1->PMHardwareCapabilities.Flags & 4) == 0 || ndisAoAcIsControlPathAoAcNicReferencePresent(a1) )
  {
    return 0;
  }
  if ( ndisIsScreenOnNapsEnabled == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xFu,
        0x2Au,
        (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
        a1);
    }
    return 1;
  }
  if ( !ndisLowPowerEpoch && !ndisConnectedStandby )
  {
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return 1;
  }
  WPP_RECORDER_SF_qDL(
    WPP_GLOBAL_Control->AutoLogContext,
    v3,
    0xFu,
    0x2Bu,
    (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
    a1,
    ndisLowPowerEpoch,
    ndisConnectedStandby);
  return 1;
}
