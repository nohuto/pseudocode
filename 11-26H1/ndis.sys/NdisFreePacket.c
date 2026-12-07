/*
 * XREFs of NdisFreePacket
 * Callers:
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisXlateReturnPacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisXlateSendCompletePacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@H@Z
 *     NdisAllocatePacketPoolEx
 *     ndisLWM5IndicateReceive
 *     NdisMTransferDataComplete
 * Callees:
 *     ?ndisFreePacketPoolHdr@@YAXPEAU_NDIS_PKT_POOL_HDR@@PEAU_NDIS_PKT_POOL@@@Z
 */

void __stdcall NdisFreePacket(PNDIS_PACKET Packet)
{
  struct _NDIS_PKT_POOL *Pool; // rdi
  unsigned __int64 Flink; // rsi
  unsigned __int16 v3; // bx
  KIRQL v4; // al
  unsigned __int16 PktsPerBlock; // bx
  KIRQL v6; // r15
  __int64 v7; // rcx
  _QWORD *v8; // rax
  struct _NDIS_PKT_POOL **Blink; // rcx
  _LIST_ENTRY *p_AgingBlocks; // r14
  __int64 v11; // rax
  _QWORD *v12; // rcx
  struct _NDIS_PKT_POOL **v13; // rcx
  KIRQL v14; // bp
  _LIST_ENTRY *v15; // r15
  LONGLONG v16; // rcx
  _LIST_ENTRY *v17; // rax
  unsigned __int16 v18; // si
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY *p_FreeBlocks; // rax

  Pool = (struct _NDIS_PKT_POOL *)Packet->Private.Pool;
  Flink = (unsigned __int64)Packet & 0xFFFFFFFFFFFFF000uLL;
  Packet->Private.NdisPacketFlags = 0;
  if ( Pool->BlockSize != 4096 )
  {
    Flink = (unsigned __int64)Pool->FreeBlocks.Flink;
  }
  ExpInterlockedPushEntrySList((PSLIST_HEADER)(Flink + 32), (PSLIST_ENTRY)Packet);
  if ( Pool->MaxBlocks > 1u )
  {
    if ( Pool->BlocksAllocated > 1 && (v3 = Pool->PktsPerBlock, ExQueryDepthSList((PSLIST_HEADER)(Flink + 32)) == v3)
      || *(_DWORD *)(Flink + 48) == 1 )
    {
      v4 = KeAcquireSpinLockRaiseToDpc(&Pool->Lock);
      PktsPerBlock = Pool->PktsPerBlock;
      v6 = v4;
      if ( ExQueryDepthSList((PSLIST_HEADER)(Flink + 32)) == PktsPerBlock )
      {
        *(_QWORD *)(Flink + 16) = SharedUserData.TickCountQuad;
        v7 = *(_QWORD *)Flink;
        if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) != Flink )
        {
          goto LABEL_10;
        }
        v8 = *(_QWORD **)(Flink + 8);
        if ( *v8 != Flink )
        {
          goto LABEL_10;
        }
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        Blink = (struct _NDIS_PKT_POOL **)Pool->AgingBlocks.Blink;
        if ( *Blink != (struct _NDIS_PKT_POOL *)&Pool->AgingBlocks )
        {
          goto LABEL_10;
        }
        *(_QWORD *)Flink = &Pool->AgingBlocks;
        *(_QWORD *)(Flink + 8) = Blink;
        *Blink = (struct _NDIS_PKT_POOL *)Flink;
        Pool->AgingBlocks.Blink = (_LIST_ENTRY *)Flink;
        *(_DWORD *)(Flink + 48) = 2;
      }
      else if ( *(_DWORD *)(Flink + 48) == 1 )
      {
        v11 = *(_QWORD *)Flink;
        if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) != Flink
          || (v12 = *(_QWORD **)(Flink + 8), *v12 != Flink)
          || (*v12 = v11,
              *(_QWORD *)(v11 + 8) = v12,
              v13 = (struct _NDIS_PKT_POOL **)Pool->FreeBlocks.Blink,
              *v13 != (struct _NDIS_PKT_POOL *)&Pool->FreeBlocks) )
        {
LABEL_10:
          __fastfail(3u);
        }
        *(_QWORD *)Flink = &Pool->FreeBlocks;
        *(_QWORD *)(Flink + 8) = v13;
        *v13 = (struct _NDIS_PKT_POOL *)Flink;
        Pool->FreeBlocks.Blink = (_LIST_ENTRY *)Flink;
        *(_DWORD *)(Flink + 48) = 0;
      }
      KeReleaseSpinLock(&Pool->Lock, v6);
    }
    p_AgingBlocks = &Pool->AgingBlocks;
    if ( p_AgingBlocks->Flink != p_AgingBlocks
      && (__int64)SharedUserData.TickCountQuad > Pool->NextScavengeTick.QuadPart )
    {
      v14 = KeAcquireSpinLockRaiseToDpc(&Pool->Lock);
      while ( 1 )
      {
        v15 = p_AgingBlocks->Flink;
        if ( p_AgingBlocks->Flink == p_AgingBlocks )
        {
          break;
        }
        v16 = (LONGLONG)v15[1].Flink + PoolAgingTicks.QuadPart;
        if ( (__int64)SharedUserData.TickCountQuad <= v16 )
        {
          Pool->NextScavengeTick.QuadPart = v16;
          break;
        }
        if ( v15->Blink != p_AgingBlocks )
        {
          goto LABEL_10;
        }
        v17 = v15->Flink;
        if ( v15->Flink->Blink != v15 )
        {
          goto LABEL_10;
        }
        p_AgingBlocks->Flink = v17;
        v17->Blink = p_AgingBlocks;
        v18 = Pool->PktsPerBlock;
        if ( ExQueryDepthSList((PSLIST_HEADER)&v15[2]) == v18 )
        {
          ndisFreePacketPoolHdr((char *)v15, Pool);
        }
        else
        {
          v19 = Pool->FreeBlocks.Flink;
          p_FreeBlocks = &Pool->FreeBlocks;
          if ( v19->Blink != &Pool->FreeBlocks )
          {
            goto LABEL_10;
          }
          v15->Flink = v19;
          v15->Blink = p_FreeBlocks;
          v19->Blink = v15;
          p_FreeBlocks->Flink = v15;
          LODWORD(v15[3].Flink) = 0;
        }
      }
      KeReleaseSpinLock(&Pool->Lock, v14);
    }
  }
}
