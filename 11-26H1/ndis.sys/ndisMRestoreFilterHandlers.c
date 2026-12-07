/*
 * XREFs of ?ndisMRestoreFilterHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?RestoreHandlers@NdisWdfIdle@@AEAAXXZ
 * Callees:
 *     ?ndisFilterXStateClearFlag@@YAEPEAU_NDIS_FILTER_BLOCK@@E@Z
 *     Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisMRestoreFilterHandlers(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_FILTER_BLOCK *HighestFilter; // rbx
  unsigned __int8 *p_XState; // rdi
  __int64 IfBlock; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+30h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 2;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x5Du,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      v7);
  }
  HighestFilter = a1->HighestFilter;
  if ( HighestFilter )
  {
    while ( 1 )
    {
      if ( ndisFilterXStateClearFlag(HighestFilter, 2) == 1 )
      {
        HighestFilter->FilterSendNetBufferListsHandler = ndisFilterSendNetBufferLists;
        HighestFilter->FilterCancelSendNetBufferListsHandler = ndisFilterCancelSendNetBufferLists;
LABEL_15:
        HighestFilter->FilterIndicateReceiveNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
        goto LABEL_16;
      }
      p_XState = &HighestFilter->XState;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v6) = *p_XState;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x5Eu,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          HighestFilter,
          v6);
      }
      if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
      {
        break;
      }
      IfBlock = (__int64)HighestFilter->IfBlock;
      if ( IfBlock && Microsoft_Windows_NDISEnableBits < 0 )
      {
        goto LABEL_13;
      }
LABEL_14:
      if ( (*p_XState & 1) == 0 )
      {
        goto LABEL_15;
      }
LABEL_16:
      HighestFilter = HighestFilter->LowerFilter;
      if ( !HighestFilter )
      {
        goto LABEL_17;
      }
    }
    if ( Microsoft_Windows_NDISEnableBits >= 0 )
    {
      goto LABEL_14;
    }
    IfBlock = (__int64)HighestFilter->IfBlock;
LABEL_13:
    LODWORD(v6) = *p_XState;
    LODWORD(MessageGuid) = HighestFilter->IfIndex;
    McTemplateK0jqxd_EtwWriteTransfer(
      IfBlock,
      &KeptFilterFakeHandlers,
      &HighestFilter->InterfaceGuid,
      (__int64)&HighestFilter->InterfaceGuid,
      (__int64)MessageGuid,
      *(_QWORD *)(IfBlock + 1312),
      v6);
    goto LABEL_14;
  }
LABEL_17:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x5Fu,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1);
  }
}
