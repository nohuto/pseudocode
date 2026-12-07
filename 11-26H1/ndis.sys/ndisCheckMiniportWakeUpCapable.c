/*
 * XREFs of ?ndisCheckMiniportWakeUpCapable@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMIndicatePMHardwareCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

unsigned __int8 __fastcall ndisCheckMiniportWakeUpCapable(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_DEVICE_POWER_STATE MinLinkChangeWakeUp; // eax
  _NDIS_DEVICE_POWER_STATE MinMagicPacketWakeUp; // eax
  _NDIS_DEVICE_POWER_STATE MinPatternWakeUp; // eax
  _DEVICE_POWER_STATE DeviceWake; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  MinLinkChangeWakeUp = a1->PMHardwareCapabilities.MinLinkChangeWakeUp;
  if ( (MinLinkChangeWakeUp == NdisDeviceStateD1
     || (unsigned int)(MinLinkChangeWakeUp - 3) <= 1
     || (MinMagicPacketWakeUp = a1->PMHardwareCapabilities.MinMagicPacketWakeUp,
         MinMagicPacketWakeUp == NdisDeviceStateD1)
     || (unsigned int)(MinMagicPacketWakeUp - 3) <= 1
     || (MinPatternWakeUp = a1->PMHardwareCapabilities.MinPatternWakeUp, MinPatternWakeUp == NdisDeviceStateD1)
     || (unsigned int)(MinPatternWakeUp - 3) <= 1
     || (a1->PMHardwareCapabilities.Flags & 6) != 0)
    && a1->DeviceCaps.SystemWake
    && ((DeviceWake = a1->DeviceCaps.DeviceWake, DeviceWake == PowerDeviceD1) || (unsigned int)(DeviceWake - 3) <= 1)
    && (*((_DWORD *)&a1->DeviceCaps + 1) & 0x3800) != 0 )
  {
    a1->PnPFlags |= 0x4000000u;
    return 1;
  }
  else
  {
    a1->PnPFlags &= ~0x4000000u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x7Cu,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
        a1);
    }
    if ( (byte_140123042 & 8) != 0 )
    {
      LODWORD(v9) = 0;
      LODWORD(v8) = 3;
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        (__int64)a1,
        &InitializeAdapterInfo,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v8,
        v9);
    }
    return 0;
  }
}
