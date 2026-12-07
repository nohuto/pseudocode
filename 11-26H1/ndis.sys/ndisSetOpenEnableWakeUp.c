/*
 * XREFs of ?ndisSetOpenEnableWakeUp@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisSetEnableWakeUp@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisConvertWakeUpEnableToPMConfig@@YAXKPEAU_NDIS_PM_PARAMETERS@@G@Z
 *     ?ndisGetCombinedPMConfig@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_PARAMETERS@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqDd
 */

__int64 __fastcall ndisSetOpenEnableWakeUp(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, __int64 a3)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbx
  unsigned __int8 *v4; // r14
  bool v7; // cf
  unsigned int v8; // ebx
  int v9; // ecx
  _NDIS_DEVICE_POWER_STATE MinMagicPacketWakeUp; // eax
  _NDIS_DEVICE_POWER_STATE MinPatternWakeUp; // eax
  _NDIS_DEVICE_POWER_STATE MinLinkChangeWakeUp; // eax
  char v14[4]; // [rsp+38h] [rbp-30h]
  char v15[4]; // [rsp+40h] [rbp-28h]

  MiniportHandle = a1->MiniportHandle;
  v4 = (unsigned __int8 *)a3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      a2);
  }
  v7 = a2->DATA.QUERY_INFORMATION.InformationBufferLength < 4;
  *v4 = 1;
  if ( v7 )
  {
    a2->DATA.QUERY_INFORMATION.BytesNeeded = 4;
    a2->DATA.QUERY_INFORMATION.BytesWritten = 0;
    v8 = -1073741823;
  }
  else
  {
    a3 = 2LL;
    v9 = *(_DWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
    if ( ((v9 & 1) == 0
       || (MinMagicPacketWakeUp = MiniportHandle->PMAdvertisedCapabilities.MinMagicPacketWakeUp,
           MinMagicPacketWakeUp == NdisDeviceStateD1)
       || (unsigned int)(MinMagicPacketWakeUp - 3) <= 1)
      && ((v9 & 2) == 0
       || (MinPatternWakeUp = MiniportHandle->PMAdvertisedCapabilities.MinPatternWakeUp,
           MinPatternWakeUp == NdisDeviceStateD1)
       || (unsigned int)(MinPatternWakeUp - 3) <= 1)
      && ((v9 & 4) == 0
       || (MinLinkChangeWakeUp = MiniportHandle->PMAdvertisedCapabilities.MinLinkChangeWakeUp,
           MinLinkChangeWakeUp == NdisDeviceStateD1)
       || (unsigned int)(MinLinkChangeWakeUp - 3) <= 1) )
    {
      ndisConvertWakeUpEnableToPMConfig(a1->WakeUpEnable, &a1->PMCurrentParameters, 2);
      ndisGetCombinedPMConfig(MiniportHandle, &MiniportHandle->PMCurrentParameters);
      v8 = 0;
      a2->DATA.QUERY_INFORMATION.BytesWritten = 4;
    }
    else
    {
      v8 = -1073741811;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v15 = *v4;
    *(_DWORD *)v14 = v8;
    WPP_RECORDER_SF_qqDd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      a3,
      0x11u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      a1,
      a2,
      *(_DWORD *)v14,
      *(_DWORD *)v15);
  }
  return v8;
}
