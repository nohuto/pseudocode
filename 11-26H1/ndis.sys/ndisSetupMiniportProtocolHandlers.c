/*
 * XREFs of ?ndisSetupMiniportProtocolHandlers@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSetupNdis6OpenHandlers@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     WPP_RECORDER_SF_qqq
 */

void __fastcall ndisSetupMiniportProtocolHandlers(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_PROTOCOL_BLOCK *a2,
        struct _NDIS_MINIPORT_BLOCK *a3)
{
  unsigned __int8 MajorNdisVersion; // di
  unsigned __int8 v5; // r14
  void *ProtocolBindingContext; // rcx

  MajorNdisVersion = a2->MajorNdisVersion;
  v5 = a3->MajorNdisVersion;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x95u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a2,
      a3,
      a1);
  }
  if ( MajorNdisVersion < 6u )
  {
    a1->SendCompleteNetBufferListsContext = a1;
    a1->ProtSendNetBufferListsComplete = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ndisMSendNetBufferListsCompleteToNdisPackets;
  }
  else if ( v5 < 6u )
  {
    if ( !a3->Miniport5InNdis6Mode )
    {
      a3->Miniport5InNdis6Mode = 1;
      a3->OutstandingReceives = 0;
    }
    a1->SendCompleteNdisPacketContext = a3;
    a1->ProtSendNetBufferListsComplete = a2->SendNetBufferListsCompleteHandler;
    a1->SendCompleteNetBufferListsContext = a1->ProtocolBindingContext;
    if ( (a3->Flags & 0x20000000) != 0 )
    {
      a3->PacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMIndicatePacketsToNetBufferLists;
    }
    a3->SavedPacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMIndicatePacketsToNetBufferLists;
    a3->SynchronousReturnPacketHandler = (void (__fastcall *)(void *, _NDIS_PACKET *))ndisSynchReturnPacketsForTranslation;
    a3->EthRxIndicateHandler = EthIndicateReceive;
    a3->SynchronousReturnPacketContext = a3;
    a1->ReceiveNetBufferLists = a2->ReceiveNetBufferListsHandler;
    a1->ReceiveNetBufferListsContext = a1->ProtocolBindingContext;
    a3->Ndis6ProtocolsBound = 1;
  }
  else
  {
    ProtocolBindingContext = a1->ProtocolBindingContext;
    a1->ProtSendNetBufferListsComplete = a2->SendNetBufferListsCompleteHandler;
    a1->SendCompleteNetBufferListsContext = ProtocolBindingContext;
    a1->ReceiveNetBufferLists = a2->ReceiveNetBufferListsHandler;
    a1->ReceiveNetBufferListsContext = ProtocolBindingContext;
    a3->Ndis6ProtocolsBound = 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x96u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a2,
      a3,
      a1);
  }
}
