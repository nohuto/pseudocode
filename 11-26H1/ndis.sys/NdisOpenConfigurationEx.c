/*
 * XREFs of NdisOpenConfigurationEx
 * Callers:
 *     ?DisableMagicPacketKeyword@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMFindNumaNode@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisOidPostIovNicSwitchParameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadDataLinkLayerKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadModernStandyWoLMagicPacketKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadNicAutoPowerSaverTimeoutKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadOffloadRegistry@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadRssKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSSTimeoutKeywords@@_Y2PAGE@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateHDSplitKeyword@@YAHPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisUpdateOffloadKeywords@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD_PARAMETERS@@@Z
 *     ?ndisWmiSetPMAdminConfig@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WMI_PM_ADMIN_CONFIG@@@Z
 *     ndisIfGetFilterIfInfoFromRegistry
 *     ndisIfSetFilterIfInfoInRegistry
 * Callees:
 *     ?ndisGetOrCreateFilterInstanceKey@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@EPEAEPEAU1@@Z
 *     ndisAllocateConfigurationString
 *     NdisOpenConfiguration
 *     NdisOpenProtocolConfiguration
 *     ndisWdfOpenConfiguration
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisOpenConfigurationEx(
        PNDIS_CONFIGURATION_OBJECT ConfigObject,
        PNDIS_HANDLE ConfigurationHandle)
{
  char *NdisHandle; // rdi
  char v5; // r14
  NDIS_STATUS v6; // r15d
  UNICODE_STRING *p_Destination; // r8
  const UNICODE_STRING *v8; // rcx
  const UNICODE_STRING *v9; // r8
  const UNICODE_STRING *v10; // rdx
  bool v11; // zf
  __int64 v12; // rdx
  int v13; // eax
  UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 v17; // [rsp+A0h] [rbp+40h] BYREF
  int Status; // [rsp+B0h] [rbp+50h] BYREF

  NdisHandle = (char *)ConfigObject->NdisHandle;
  Status = 0;
  v5 = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v17 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x13u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigObject);
  }
  if ( ConfigObject->Header.Type != 0xA9 || ConfigObject->Header.Size < 0x14u || !ConfigObject->Header.Revision )
  {
    return -1073741811;
  }
  switch ( *NdisHandle )
  {
    case 2:
      if ( (unsigned __int8)NdisHandle[24] >= 6u )
      {
        p_Destination = (UNICODE_STRING *)(NdisHandle + 488);
        goto LABEL_10;
      }
      v6 = -1073741637;
      goto LABEL_32;
    case 3:
      v8 = (const UNICODE_STRING *)(NdisHandle + 72);
      goto LABEL_17;
    case 4:
      v8 = (const UNICODE_STRING *)(NdisHandle + 144);
LABEL_17:
      v9 = 0LL;
      v10 = 0LL;
      goto LABEL_18;
    case 5:
      if ( (ConfigObject->Flags & 1) != 0 )
      {
        v12 = *((_QWORD *)NdisHandle + 2);
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 336) + 40LL) & 2) != 0 )
        {
          v13 = ndisGetOrCreateFilterInstanceKey(
                  (const struct _UNICODE_STRING *)(v12 + 144),
                  (struct _NDIS_FILTER_BLOCK *)NdisHandle,
                  *((struct _NDIS_MINIPORT_BLOCK **)NdisHandle + 4),
                  0,
                  &v17,
                  &Destination);
          goto LABEL_30;
        }
LABEL_31:
        v6 = -1073741823;
        goto LABEL_32;
      }
      if ( RtlStringFromGUID((const GUID *const)(*(_QWORD *)(*((_QWORD *)NdisHandle + 4) + 16LL) + 4008LL), &GuidString) )
      {
        goto LABEL_31;
      }
      v5 = 1;
      v13 = ndisAllocateConfigurationString(
              (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 2) + 144LL),
              &GuidString,
              &ndisFilterAdapterStr,
              &Destination);
LABEL_30:
      v6 = v13;
      Status = v13;
      v11 = v13 == 0;
LABEL_19:
      if ( v11 )
      {
        p_Destination = &Destination;
LABEL_10:
        NdisOpenProtocolConfiguration(&Status, ConfigurationHandle, p_Destination);
LABEL_11:
        v6 = Status;
      }
LABEL_32:
      if ( Destination.Buffer )
      {
        ExFreePoolWithTag(Destination.Buffer, 0);
      }
      if ( !v6 && *ConfigurationHandle )
      {
        *((_QWORD *)*ConfigurationHandle + 1) = NdisHandle;
      }
      if ( v5 )
      {
        RtlFreeUnicodeString(&GuidString);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          8u,
          0x14u,
          (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
          ConfigObject,
          v6);
      }
      return v6;
    case 10:
      NdisOpenConfiguration(&Status, ConfigurationHandle, NdisHandle);
      goto LABEL_11;
    case 17:
      if ( (*((_DWORD *)NdisHandle + 30) & 0x80u) == 0 || (*((_DWORD *)NdisHandle + 30) & 0x100) != 0 )
      {
        NdisOpenConfiguration(&Status, ConfigurationHandle, *((NDIS_HANDLE *)NdisHandle + 500));
        v6 = Status;
      }
      else
      {
        v6 = ndisWdfOpenConfiguration((__int64)NdisHandle, ConfigurationHandle);
      }
      goto LABEL_32;
    case 18:
      v9 = (const UNICODE_STRING *)&ndisAdapterStr;
      v10 = (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 2) + 3792LL);
      v8 = (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 3) + 72LL);
LABEL_18:
      v6 = ndisAllocateConfigurationString(v8, v10, v9, &Destination);
      Status = v6;
      v11 = v6 == 0;
      goto LABEL_19;
    case -122:
      p_Destination = (UNICODE_STRING *)*((_QWORD *)NdisHandle + 1);
      goto LABEL_10;
    default:
      goto LABEL_31;
  }
}
