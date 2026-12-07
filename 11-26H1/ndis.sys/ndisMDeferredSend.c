/*
 * XREFs of ?ndisMDeferredSend@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?NDISM_SEND_PACKET_STATS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall
 */

unsigned __int8 __fastcall ndisMDeferredSend(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_PACKET *FirstPendingPacket; // rsi
  struct _NDIS_MINIPORT_BLOCK *v3; // rcx
  unsigned int v4; // ebx
  unsigned __int64 *p_Lock; // r15
  unsigned int Flags; // ebx
  __int64 v7; // rdx
  struct _NDIS_STACK_RESERVED *v8; // r14
  __int64 v9; // rbp
  _NDIS_PACKET **v10; // r8
  __int64 NdisPacketOobOffset; // rax
  struct _NDIS_STACK_RESERVED *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  if ( a1->FirstPendingPacket )
  {
    while ( 1 )
    {
      if ( (a1->Flags & 0x400000) == 0 )
      {
        return 0;
      }
      FirstPendingPacket = a1->FirstPendingPacket;
      NDIS_STACK_RESERVED_FROM_PACKET(FirstPendingPacket, &v13);
      a1->FirstPendingPacket = 0LL;
      v3 = *(struct _NDIS_MINIPORT_BLOCK **)&FirstPendingPacket->MacReserved[16];
      if ( v3 != (struct _NDIS_MINIPORT_BLOCK *)&a1->PacketList )
      {
        a1->FirstPendingPacket = (_NDIS_PACKET *)&v3[-1].PollModeConfigKnobs.MaxPacketsReceiveComplete.AtDispatch;
      }
      if ( ((a1->Flags & 0x4000) != 0 || (FirstPendingPacket->Private.Flags & 0x80u) == 0
                                      && (a1->Flags & 0x8800000) != 0)
        && ndisMLoopbackPacketX(a1, FirstPendingPacket) )
      {
        break;
      }
      Flags = FirstPendingPacket->Private.Flags;
      p_Lock = &a1->Lock;
      FirstPendingPacket->Private.NdisPacketFlags |= 0x10u;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->Lock);
      v4 = a1->SendHandler(a1->MiniportAdapterContext, FirstPendingPacket, Flags);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      if ( v4 != 259 )
      {
        goto LABEL_11;
      }
LABEL_24:
      if ( !a1->FirstPendingPacket )
      {
        return 0;
      }
    }
    v4 = 0;
    p_Lock = &a1->Lock;
LABEL_11:
    FirstPendingPacket->Private.NdisPacketFlags &= ~0x10u;
    if ( v4 == -1073741670 )
    {
      a1->FirstPendingPacket = FirstPendingPacket;
      _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFBFFFFF);
    }
    else
    {
      if ( !v4 )
      {
        NDISM_SEND_PACKET_STATS(a1, FirstPendingPacket);
      }
      v7 = *(_QWORD *)&FirstPendingPacket->MacReserved[16];
      v8 = v13;
      v9 = *(_QWORD *)v13;
      if ( *(_NDIS_PACKET **)(v7 + 8) != (_NDIS_PACKET *)&FirstPendingPacket->MacReserved[16]
        || (v10 = *(_NDIS_PACKET ***)&FirstPendingPacket->MacReserved[24],
            *v10 != (_NDIS_PACKET *)&FirstPendingPacket->MacReserved[16]) )
      {
        __fastfail(3u);
      }
      *v10 = (_NDIS_PACKET *)v7;
      *(_QWORD *)(v7 + 8) = v10;
      *(_QWORD *)&FirstPendingPacket->MacReserved[24] = &FirstPendingPacket->MacReserved[16];
      *(_QWORD *)&FirstPendingPacket->MacReserved[16] = &FirstPendingPacket->MacReserved[16];
      _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
      *(_QWORD *)v8 = 1297040180LL;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(p_Lock);
      *((_DWORD *)v8 + 2) = 0;
      if ( (a1->SendFlags & 8) != 0
        && *(void **)((char *)&FirstPendingPacket[1].Private.Pool + FirstPendingPacket->Private.NdisPacketOobOffset) )
      {
        ndisFreePaddedMdl(FirstPendingPacket);
      }
      NdisPacketOobOffset = FirstPendingPacket->Private.NdisPacketOobOffset;
      FirstPendingPacket->Private.NdisPacketFlags &= 0xC0u;
      if ( *(_MDL **)((char *)&FirstPendingPacket[1].Private.Head + NdisPacketOobOffset) )
      {
        ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, FirstPendingPacket, v4);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _NDIS_PACKET *, _QWORD))(v9 + 112))(v9, FirstPendingPacket, v4);
      }
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    }
    goto LABEL_24;
  }
  return 0;
}
