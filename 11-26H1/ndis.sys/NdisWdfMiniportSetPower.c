/*
 * XREFs of NdisWdfMiniportSetPower
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 *     ?ndisWdfNotifySystemPower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 */

void __fastcall NdisWdfMiniportSetPower(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2, enum _DEVICE_POWER_STATE a3)
{
  unsigned __int16 v6; // dx

  if ( a2 == 6 )
  {
    goto LABEL_6;
  }
  if ( a2 )
  {
    if ( a2 != 2 && a2 != 3 && a2 - 4 > 1 )
    {
LABEL_11:
      if ( a2 - 2 <= 4 )
      {
        ndisWdfNotifySystemPower((__int64)a1, a2, a3);
      }
      goto LABEL_13;
    }
LABEL_6:
    if ( a3 != PowerDeviceD3 )
    {
      if ( a3 == PowerDeviceD0 )
      {
        v6 = 27;
        goto LABEL_10;
      }
      if ( (unsigned int)(a3 - 2) > 1 )
      {
        goto LABEL_11;
      }
    }
    v6 = 28;
LABEL_10:
    ndisLogMiniportEvent(a1, v6);
    goto LABEL_11;
  }
  if ( a3 == PowerDeviceD3 )
  {
    goto LABEL_21;
  }
  if ( a3 == PowerDeviceD0 )
  {
    ndisLogMiniportEvent(a1, 0x19u);
    ndisWdfNotifyDevicePower(a1, a2, 1LL);
    return;
  }
  if ( (unsigned int)(a3 - 2) <= 1 )
  {
LABEL_21:
    ndisLogMiniportEvent(a1, 0x1Au);
  }
LABEL_13:
  ndisWdfNotifyDevicePower(a1, a2, (unsigned int)a3);
  if ( a3 == PowerDeviceD0 && a2 - 2 <= 1 )
  {
    if ( a1->SelectiveSuspend )
    {
      ndisSelectiveSuspendClearStop(a1, 6);
    }
  }
}
