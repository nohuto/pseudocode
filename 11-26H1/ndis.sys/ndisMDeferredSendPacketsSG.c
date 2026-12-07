/*
 * XREFs of ?ndisMDeferredSendPacketsSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

unsigned __int8 __fastcall ndisMDeferredSendPacketsSG(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int Flags; // eax
  unsigned int MaxSendPackets; // r12d
  _NDIS_PACKET **v4; // rbp
  unsigned int v5; // esi
  _NDIS_PACKET *FirstPendingPacket; // rdi
  unsigned __int8 *WrapperReserved; // r15
  __int64 v8; // rax
  __int64 v9; // r10
  _NDIS_PACKET *v10; // rcx
  struct _NDIS_STACK_RESERVED *v11; // r14
  __int64 v12; // r13
  _NDIS_PACKET **v13; // rdx
  __int64 v14; // r8
  __int64 NdisPacketOobOffset; // rax
  _QWORD *v16; // r12
  unsigned int i; // ebp
  __int64 v18; // rdi
  unsigned int v19; // r14d
  struct _NDIS_STACK_RESERVED *v20; // r15
  __int64 v21; // r13
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 *v28; // rcx
  __int64 v29; // rax
  unsigned int v31; // [rsp+20h] [rbp-D8h]
  struct _NDIS_STACK_RESERVED *v32; // [rsp+28h] [rbp-D0h] BYREF
  void (__fastcall *WSendPacketsHandler)(void *, _NDIS_PACKET **, unsigned int); // [rsp+30h] [rbp-C8h]
  _QWORD v34[16]; // [rsp+40h] [rbp-B8h] BYREF

  v32 = 0LL;
  memset(v34, 0, sizeof(v34));
  Flags = a1->Flags;
  MaxSendPackets = a1->MaxSendPackets;
  v31 = MaxSendPackets;
  WSendPacketsHandler = a1->WSendPacketsHandler;
  if ( (Flags & 0x400000) == 0 && !a1->FirstPendingPacket )
  {
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
  }
  if ( a1->PacketList.Flink == &a1->PacketList )
  {
    a1->FirstPendingPacket = 0LL;
  }
  while ( a1->FirstPendingPacket )
  {
    if ( (a1->Flags & 0x400000) == 0 )
    {
      break;
    }
    v4 = (_NDIS_PACKET **)v34;
    v5 = 0;
    if ( !MaxSendPackets )
    {
      break;
    }
    do
    {
      FirstPendingPacket = a1->FirstPendingPacket;
      if ( !FirstPendingPacket )
      {
        break;
      }
      NDIS_STACK_RESERVED_FROM_PACKET(a1->FirstPendingPacket, &v32);
      a1->FirstPendingPacket = 0LL;
      WrapperReserved = FirstPendingPacket->WrapperReserved;
      v8 = *(_QWORD *)&FirstPendingPacket->MacReserved[16];
      if ( v8 != v9 )
      {
        a1->FirstPendingPacket = (_NDIS_PACKET *)(v8 - 64);
      }
      if ( ((a1->Flags & 0x4000) != 0 || (FirstPendingPacket->Private.Flags & 0x80u) == 0
                                      && (a1->Flags & 0x8800000) != 0)
        && ndisMLoopbackPacketX(a1, FirstPendingPacket) )
      {
        v10 = *(_NDIS_PACKET **)WrapperReserved;
        v11 = v32;
        v12 = *(_QWORD *)v32;
        if ( *(unsigned __int8 **)(*(_QWORD *)WrapperReserved + 8LL) != WrapperReserved
          || (v13 = *(_NDIS_PACKET ***)&FirstPendingPacket->MacReserved[24],
              *v13 != (_NDIS_PACKET *)&FirstPendingPacket->MacReserved[16]) )
        {
LABEL_51:
          __fastfail(3u);
        }
        *v13 = v10;
        v10->Private.Head = (_MDL *)v13;
        *(_QWORD *)&FirstPendingPacket->MacReserved[24] = &FirstPendingPacket->MacReserved[16];
        *(_QWORD *)&FirstPendingPacket->MacReserved[16] = &FirstPendingPacket->MacReserved[16];
        _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
        *(_QWORD *)v11 = 1297040178LL;
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        if ( *(unsigned __int64 *)((char *)FirstPendingPacket->Reserved + FirstPendingPacket->Private.NdisPacketOobOffset) )
        {
          ndisMFreeSGList(a1, FirstPendingPacket, v14);
        }
        *((_DWORD *)v11 + 2) = 0;
        if ( (a1->SendFlags & 8) != 0
          && *(void **)((char *)&FirstPendingPacket[1].Private.Pool + FirstPendingPacket->Private.NdisPacketOobOffset) )
        {
          ndisFreePaddedMdl(FirstPendingPacket);
        }
        NdisPacketOobOffset = FirstPendingPacket->Private.NdisPacketOobOffset;
        FirstPendingPacket->Private.NdisPacketFlags &= 0xC0u;
        if ( *(_MDL **)((char *)&FirstPendingPacket[1].Private.Head + NdisPacketOobOffset) )
        {
          ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, FirstPendingPacket, 0);
        }
        else
        {
          (*(void (__fastcall **)(__int64, _NDIS_PACKET *, _QWORD))(v12 + 112))(v12, FirstPendingPacket, 0LL);
        }
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      }
      else
      {
        *v4 = FirstPendingPacket;
        FirstPendingPacket->Private.NdisPacketFlags |= 0x18u;
        ++v5;
        ++v4;
        *(unsigned int *)((char *)&FirstPendingPacket->Private.Count + FirstPendingPacket->Private.NdisPacketOobOffset) = 0;
      }
    }
    while ( v5 < MaxSendPackets );
    if ( !v5 )
    {
      break;
    }
    a1->MiniportThread = 0LL;
    v16 = v34;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    WSendPacketsHandler(a1->MiniportAdapterContext, (_NDIS_PACKET **)v34, v5);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    for ( i = 0; i < v5; ++i )
    {
      v18 = *v16;
      v19 = *(_DWORD *)(*(unsigned __int16 *)(*v16 + 42LL) + *v16 + 32LL);
      *(_BYTE *)(*v16 + 41LL) &= ~8u;
      if ( v19 != 259 )
      {
        if ( v19 == -1073741670 )
        {
          a1->FirstPendingPacket = (_NDIS_PACKET *)v18;
          _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFBFFFFF);
          v27 = v5 - i;
          v28 = &v34[i];
          do
          {
            v29 = *v28++;
            *(_BYTE *)(v29 + 41) &= ~0x10u;
            --v27;
          }
          while ( v27 );
          break;
        }
        NDIS_STACK_RESERVED_FROM_PACKET((struct _NDIS_PACKET *)v18, &v32);
        v20 = v32;
        v21 = *(_QWORD *)v32;
        if ( (*(_QWORD *)v32 & 0xFFFFFF00LL) != 0x4D4F4300 )
        {
          v22 = (_QWORD *)(v18 + 64);
          v23 = *(_QWORD *)(v18 + 64);
          if ( *(_QWORD *)(v23 + 8) != v18 + 64 )
          {
            goto LABEL_51;
          }
          v24 = *(_QWORD **)(v18 + 72);
          if ( (_QWORD *)*v24 != v22 )
          {
            goto LABEL_51;
          }
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          *(_QWORD *)(v18 + 72) = v22;
          *v22 = v22;
          _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
          *(_QWORD *)v20 = 1297040179LL;
          a1->MiniportThread = 0LL;
          KeReleaseSpinLockFromDpcLevel(&a1->Lock);
          if ( *(_QWORD *)(*(unsigned __int16 *)(v18 + 42) + v18 + 80) )
          {
            ndisMFreeSGList(a1, (struct _NDIS_PACKET *)v18, v25);
          }
          *((_DWORD *)v20 + 2) = 0;
          if ( (a1->SendFlags & 8) != 0 && *(_QWORD *)(*(unsigned __int16 *)(v18 + 42) + v18 + 128) )
          {
            ndisFreePaddedMdl((struct _NDIS_PACKET *)v18);
          }
          v26 = *(unsigned __int16 *)(v18 + 42);
          *(_BYTE *)(v18 + 41) &= 0xC0u;
          if ( *(_QWORD *)(v26 + v18 + 112) )
          {
            ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, (struct _NDIS_PACKET *)v18, v19);
          }
          else
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(v21 + 112))(v21, v18, v19);
          }
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
        }
      }
      ++v16;
    }
    MaxSendPackets = v31;
  }
  return 0;
}
