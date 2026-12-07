/*
 * XREFs of ?ndisXlateSendCompleteNetBufferListToPacket@@YAXPEAU_NET_BUFFER_LIST@@PEAPEAU_NDIS_PACKET@@PEAH@Z
 * Callers:
 *     ?ndisMCoSendNetBufferListsCompleteToNdisPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMSendNetBufferListsCompleteToNdisPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisCopyNBLInfoToPacket@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@W4_NDIS_XLATE_TYPE@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     NdisFreeNetBufferList
 */

void __fastcall ndisXlateSendCompleteNetBufferListToPacket(
        struct _NET_BUFFER_LIST *a1,
        struct _NDIS_PACKET **a2,
        int *a3)
{
  struct _NDIS_PACKET *v5; // rdx
  int Status; // eax
  __int64 v7; // rcx
  __int64 v8; // rax

  v5 = (struct _NDIS_PACKET *)a1->NdisReserved[0];
  *a2 = v5;
  Status = a1->Status;
  v7 = *(unsigned int *)&v5[-1].ProtocolReserved[4];
  *a3 = Status;
  if ( (unsigned int)v7 >= ndisPacketStackSize )
  {
    v8 = 16LL;
  }
  else
  {
    v8 = (__int64)v5 + 48 * (v7 - ndisPacketStackSize);
  }
  *(_QWORD *)v8 = 1297040182LL;
  (*a2)->Private.NdisPacketFlags &= 0xC0u;
  ndisCopyNBLInfoToPacket((__int64)a1, (__int64)*a2, 1);
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(a1, 0LL, 0x16u, (unsigned __int64)a2, 0);
  }
  *(_QWORD *)(a1->Link.Region + 32) = 0LL;
  NdisFreeNetBufferList(a1);
}
