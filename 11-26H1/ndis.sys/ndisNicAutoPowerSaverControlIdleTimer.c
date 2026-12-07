/*
 * XREFs of ?ndisNicAutoPowerSaverControlIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ndisWnfPdcCallback
 * Callees:
 *     ?ndisClearIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

void __fastcall ndisNicAutoPowerSaverControlIdleTimer(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _DEVICE_POWER_STATE DeviceWake; // eax

  if ( a1->AoAc )
  {
    if ( (a1->PnPFlags & 0x60) == 0x60 )
    {
      DeviceWake = a1->DeviceCaps.DeviceWake;
      if ( (DeviceWake == PowerDeviceD1 || (unsigned int)(DeviceWake - 3) <= 1)
        && (a1->PMHardwareCapabilities.Flags & 4) != 0
        && a1->SelectiveSuspend )
      {
        if ( ndisConnectedStandby )
        {
          ndisSetIdleTimer(a1);
        }
        else
        {
          ndisClearIdleTimer(a1);
        }
      }
    }
  }
}
