/*
 * XREFs of ?ndisMAbortPackets@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAX@Z
 * Callers:
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMResetCompleteStage1@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HE@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMDeQueueWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAPEAXPEAP6AXPEAX3@Z@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisMAbortPackets(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OPEN_BLOCK *a2, void *a3)
{
  _LIST_ENTRY *p_PacketList; // r11
  _LIST_ENTRY *Flink; // r10
  _LIST_ENTRY *v6; // rax
  __int64 ***v7; // r10
  _QWORD *v8; // rcx
  __int64 *v9; // rdi
  __int64 *v10; // rax
  struct _NDIS_PACKET *v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r8
  unsigned __int16 *p_NdisPacketOobOffset; // rsi
  __int64 v15; // rax
  __int64 *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 **v17; // [rsp+48h] [rbp-18h]
  _QWORD v18[2]; // [rsp+50h] [rbp-10h] BYREF
  struct _NDIS_STACK_RESERVED *v19; // [rsp+90h] [rbp+30h] BYREF

  v19 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x45u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      0LL);
  }
  ndisMDeQueueWorkItem(a1, NdisWorkItemSend, 0LL, 0LL);
  a1->FirstPendingPacket = 0LL;
  v18[1] = v18;
  p_PacketList = &a1->PacketList;
  v18[0] = v18;
  v17 = &v16;
  v16 = (__int64 *)&v16;
  while ( 1 )
  {
    Flink = p_PacketList->Flink;
    if ( p_PacketList->Flink == p_PacketList )
    {
      break;
    }
    if ( Flink->Blink != p_PacketList
      || (v6 = Flink->Flink, Flink->Flink->Blink != Flink)
      || (p_PacketList->Flink = v6,
          v6->Blink = p_PacketList,
          NDIS_STACK_RESERVED_FROM_PACKET((struct _NDIS_PACKET *)&Flink[-4], &v19),
          v8 = v17,
          *v17 != (__int64 *)&v16) )
    {
LABEL_23:
      __fastfail(3u);
    }
    v7[1] = v17;
    *v7 = &v16;
    *v8 = v7;
    v17 = (__int64 **)v7;
  }
  a1->FirstPendingPacket = 0LL;
  while ( 1 )
  {
    v9 = v16;
    if ( v16 == (__int64 *)&v16 )
    {
      break;
    }
    if ( (__int64 **)v16[1] != &v16 )
    {
      goto LABEL_23;
    }
    v10 = (__int64 *)*v16;
    if ( *(__int64 **)(*v16 + 8) != v16 )
    {
      goto LABEL_23;
    }
    v16 = (__int64 *)*v16;
    v10[1] = (__int64)&v16;
    v11 = (struct _NDIS_PACKET *)(v9 - 8);
    NDIS_STACK_RESERVED_FROM_PACKET(v11, &v19);
    v12 = *(_QWORD *)v19;
    *(_QWORD *)v19 = 1297040183LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    p_NdisPacketOobOffset = &v11->Private.NdisPacketOobOffset;
    if ( (a1->Flags & 0x40) != 0 && *(unsigned __int64 *)((char *)v11->Reserved + *p_NdisPacketOobOffset) )
    {
      ndisMFreeSGList(a1, v11, v13);
    }
    if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&v11[1].Private.Pool + *p_NdisPacketOobOffset) )
    {
      ndisFreePaddedMdl(v11);
    }
    v15 = *p_NdisPacketOobOffset;
    v11->Private.NdisPacketFlags &= 0xC0u;
    if ( *(_MDL **)((char *)&v11[1].Private.Head + v15) )
    {
      ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, v11, 0xC001000C);
    }
    else
    {
      (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, __int64))(v12 + 112))(v12, v11, 3221291020LL);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
  }
  _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x46u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      0LL);
  }
}
