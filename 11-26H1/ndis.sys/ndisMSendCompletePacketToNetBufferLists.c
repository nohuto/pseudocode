/*
 * XREFs of ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 * Callers:
 *     ?ndisMAbortPackets@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAX@Z
 *     ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMDeferredSend@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendPackets@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendPacketsSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSendCompleteSG@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     ?ndisMSendCompleteX@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     ?ndisMSendPacketsSGToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendPacketsToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     NdisMSendComplete
 * Callees:
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisXlateSendCompletePacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@H@Z
 */

void __fastcall ndisMSendCompletePacketToNetBufferLists(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NDIS_PACKET *a2,
        unsigned int a3)
{
  unsigned int v3; // edi
  struct _NET_BUFFER_LIST *v5; // rax

  v3 = a3;
  if ( (a3 & 0xC0010000) == 0xC0010000 )
  {
    v3 = (unsigned __int16)a3 | 0xC0230000;
  }
  v5 = ndisXlateSendCompletePacketToNetBufferList(a2, v3);
  if ( v5 )
  {
    v5->Status = v3;
    ndisInvokeNextSendCompleteHandler(
      v5,
      0,
      a1,
      *(struct _NDIS_OBJECT_HEADER **)&a1[1].NicSwitchCurrentCapabilities.MaxNumQueuePairs,
      *(void **)&a1[1].NicSwitchCurrentCapabilities.MaxNumSwitches,
      *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))&a1[1].NicSwitchCurrentCapabilities.NdisReserved9);
  }
}
