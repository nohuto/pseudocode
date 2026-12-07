/*
 * XREFs of ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisAoAcIdleRequestConfirm@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeDevicePowerNotify@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@@Z
 *     ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisRequestWaitWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateMiniportCsTrafficStatistics@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CS_TRAFFIC_STATS@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWdmSendOidPmParametersForAoAc@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_qDL
 */

__int64 __fastcall ndisRequestNicQuiet(struct _NDIS_MINIPORT_BLOCK *a1, char a2)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbp
  _DEVICE_POWER_STATE v5; // edi
  __int64 DeviceWake; // rdx
  int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v11; // eax
  int v12; // r14d
  char v13[8]; // [rsp+28h] [rbp-30h]

  AoAc = a1->AoAc;
  v5 = PowerDeviceD3;
  ndisCancelWaitWake(a1);
  if ( (a1->PnPFlags & 0x60) != 0x60
    || (DeviceWake = (unsigned int)a1->DeviceCaps.DeviceWake, (_DWORD)DeviceWake != 2)
    && (unsigned int)(DeviceWake - 3) > 1 )
  {
    v7 = 0;
LABEL_4:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDL(
        WPP_GLOBAL_Control->AutoLogContext,
        DeviceWake,
        0xEu,
        0x21u,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        a1,
        v7,
        *((unsigned __int8 *)AoAc + 386));
    }
    goto LABEL_6;
  }
  v7 = 1;
  if ( !*((_BYTE *)AoAc + 386) )
  {
    goto LABEL_4;
  }
  v5 = a1->DeviceCaps.DeviceWake;
  ndisMInvokeDevicePowerNotify(a1, DeviceWake);
  ndisWdmSendOidPmParametersForAoAc(a1);
  v11 = ndisRequestWaitWake(a1, ndisNicQuietWaitWakeCallback);
  v12 = v11;
  if ( v11 != 259 )
  {
    NdisUnexpectedAoAcError(a1, 5LL, v11);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x20u,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        v12,
        a1);
    }
  }
LABEL_6:
  ndisUpdateMiniportCsTrafficStatistics(a1, 1);
  v8 = ndisRequestDeviceLowPower(
         a1,
         (POWER_STATE)v5,
         (PREQUEST_POWER_COMPLETE)ndisNicQuietRequestComplete,
         a1,
         NdisMEventDx_NicQuiet);
  v9 = v8;
  if ( v8 == 259 )
  {
    if ( a2 )
    {
      ndisWaitForKernelObject((char *)AoAc + 392);
    }
    return 0LL;
  }
  else
  {
    NdisUnexpectedAoAcError(a1, 6LL, v8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = v9;
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x22u,
        (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
        *(_QWORD *)v13,
        a1);
    }
    return v9;
  }
}
