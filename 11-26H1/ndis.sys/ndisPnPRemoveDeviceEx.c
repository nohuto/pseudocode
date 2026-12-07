/*
 * XREFs of ?ndisPnPRemoveDeviceEx@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpSurpriseRemovalInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfPreReleaseHardware@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisLWMUninitializeNetworkInterface
 * Callees:
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisPnPRemoveDeviceEx(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int v2; // eax
  _DEVICE_OBJECT *PhysicalDeviceObject; // rax
  bool v4; // zf
  _NDIS_DEVICE_POWER_STATE MinPatternWakeUp; // eax
  unsigned int v6; // eax
  _DEVICE_OBJECT *InputBuffer; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+38h] [rbp-10h]
  char v9; // [rsp+3Ch] [rbp-Ch]
  char v10; // [rsp+3Dh] [rbp-Bh]
  __int16 v11; // [rsp+3Eh] [rbp-Ah]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x1Du,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      a1);
  }
  v2 = a1->PnPFlags & 0xFFFEFFFF;
  a1->PnPDeviceState = NdisPnPDeviceRemoved;
  a1->PnPFlags = v2 | 0x10;
  if ( ndisIsMiniportStarted(a1)
    && ((a1->PnPFlags & 0x200000) != 0 && ndisAoAcCapable || (a1->FilterPnPFlags & 0x200) != 0)
    && a1->PhysicalMediumType == NdisPhysicalMedium802_3 )
  {
    PhysicalDeviceObject = a1->PhysicalDeviceObject;
    v4 = a1->PMHardwareCapabilities.Header.Revision == 2;
    v11 = 0;
    InputBuffer = PhysicalDeviceObject;
    v8 = 4;
    v9 = 0;
    if ( !v4
      || (a1->PMHardwareCapabilities.SupportedWoLPacketPatterns & 1) == 0
      || a1->PMHardwareCapabilities.NumTotalWoLPatterns < 0x10
      || a1->PMHardwareCapabilities.MaxWoLPatternSize < 0x4A
      || (MinPatternWakeUp = a1->PMHardwareCapabilities.MinPatternWakeUp, MinPatternWakeUp != NdisDeviceStateD2)
      && MinPatternWakeUp != NdisDeviceStateD3
      || (a1->PMHardwareCapabilities.SupportedWakeUpEvents & 1) == 0
      || (v6 = a1->PMHardwareCapabilities.SupportedProtocolOffloads & 3, v10 = 1, (_BYTE)v6 != 3) )
    {
      v10 = 0;
    }
    ZwPowerInformation(CsDeviceNotification, &InputBuffer, 0x10u, 0LL, 0);
  }
  ndisPnPRemoveDevice(a1, 1u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x1Eu,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      a1);
  }
}
