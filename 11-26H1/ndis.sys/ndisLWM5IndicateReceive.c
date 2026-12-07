/*
 * XREFs of ndisLWM5IndicateReceive
 * Callers:
 *     ?EthIndicateReceive@@YAXPEAU_X_FILTER@@PEAXPEAD1I1II@Z
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     NdisAllocateBuffer
 *     NdisAllocatePacket
 *     NdisFreePacket
 */

void __fastcall ndisLWM5IndicateReceive(
        __int64 a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        void *Src,
        unsigned int a6,
        size_t Size)
{
  __int64 v7; // rbx
  _NPAGED_LOOKASIDE_LIST *v8; // r14
  size_t v10; // r15
  SIZE_T v12; // rdi
  struct _MDL *Pool2; // rax
  unsigned int v14; // ecx
  struct _MDL *v15; // rsi
  SIZE_T v16; // rax
  SIZE_T v17; // rcx
  unsigned int v18; // edi
  MDL *v19; // r8
  int v20; // eax
  size_t v21; // r8
  size_t v22; // rdi
  PNDIS_BUFFER v23; // r15
  unsigned int v24; // edx
  _MDL *Head; // rdi
  char *MappedSystemVa; // rax
  ULONG ByteCount; // esi
  _MDL *v28; // rcx
  PNDIS_PACKET v29; // r10
  unsigned int v30; // ecx
  _MDL *v31; // rdi
  PNDIS_PACKET v32; // r9
  unsigned int v33; // r10d
  PNDIS_PACKET v34; // rcx
  int v35; // [rsp+40h] [rbp-30h] BYREF
  PNDIS_PACKET Packet; // [rsp+48h] [rbp-28h] BYREF
  struct _MDL *v37; // [rsp+50h] [rbp-20h]
  char *v38; // [rsp+58h] [rbp-18h]
  PNDIS_BUFFER Buffer; // [rsp+60h] [rbp-10h] BYREF
  int Status; // [rsp+A0h] [rbp+30h] BYREF

  v7 = *(_QWORD *)(a1 + 296);
  Status = 0;
  v8 = 0LL;
  Packet = 0LL;
  v10 = a4;
  if ( (*(_DWORD *)(v7 + 120) & 0x20000000) != 0 )
  {
    v12 = a4 + (unsigned int)Size;
    if ( (unsigned int)v12 >= (unsigned int)Size )
    {
      if ( (unsigned int)v12 >= 0x64 )
      {
        if ( (unsigned int)v12 >= 0x5EA )
        {
          v14 = v12 + ((MmSizeOfMdl((PVOID)0xFFF, (unsigned int)v12) + 7) & 0xFFFFFFF8);
          if ( v14 < (unsigned int)v12 )
          {
            return;
          }
          Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v14, 'rTDN');
        }
        else
        {
          v8 = &ndisRcv1514BytesLL;
          Pool2 = (struct _MDL *)ExAllocateFromNPagedLookasideList(&ndisRcv1514BytesLL);
        }
      }
      else
      {
        v8 = &ndisRcv100BytesLL;
        Pool2 = (struct _MDL *)ExAllocateFromNPagedLookasideList(&ndisRcv100BytesLL);
      }
      v37 = Pool2;
      v15 = Pool2;
      if ( Pool2 )
      {
        v16 = MmSizeOfMdl((PVOID)0xFFF, v12);
        v17 = v12 + 4095;
        v18 = Size;
        v15->Next = 0LL;
        v15->MdlFlags = 0;
        v19 = (struct _MDL *)((char *)v15 + ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL));
        Buffer = v19;
        LOWORD(v16) = (_WORD)v15 + ((v16 + 7) & 0xFFF8);
        v15->ByteOffset = v16 & 0xFFF;
        v15->StartVa = (PVOID)((unsigned __int64)v19 & 0xFFFFFFFFFFFFF000uLL);
        v15->Size = 8 * ((((v16 & 0xFFF) + v17) >> 12) + 6);
        v15->ByteCount = v10 + v18;
        MmBuildMdlForNonPagedPool(v15);
        NdisAllocatePacket(&Status, &Packet, ndisRecvPacketPool);
        v20 = Status;
        if ( !Status )
        {
          Packet->Private.Head = v15;
          Packet->Private.Tail = v15;
          *(_QWORD *)Packet->MiniportReserved = v8;
          LODWORD(Packet[-1].Reserved[1]) |= 1u;
          Status = 0;
          if ( v18 <= a6 )
          {
            v21 = v10;
            v22 = v10;
            v23 = Buffer;
            memmove(Buffer, a3, v21);
            memmove((char *)v23 + v22, Src, (unsigned int)Size);
            goto LABEL_25;
          }
          v35 = 0;
          Buffer = 0LL;
          v24 = ++*(_DWORD *)Packet[-1].ProtocolReserved;
          if ( v24 >= 3 * ndisPacketStackSize )
          {
            *(_DWORD *)Packet[-1].ProtocolReserved = v24 - 1;
LABEL_32:
            v34 = Packet;
            goto LABEL_33;
          }
          Head = Packet->Private.Head;
          if ( (Head->MdlFlags & 5) != 0 )
          {
            MappedSystemVa = (char *)Head->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = (char *)MmMapLockedPages(Head, 0);
          }
          ByteCount = Head->ByteCount;
          v38 = MappedSystemVa;
          memmove(MappedSystemVa, a3, v10);
          NdisAllocateBuffer(&Status, &Buffer, 0LL, &v38[v10], ByteCount - v10);
          v20 = Status;
          if ( Status )
          {
            goto LABEL_30;
          }
          v28 = Buffer;
          Buffer->Next = Head->Next;
          Packet->Private.Head = v28;
          *(_QWORD *)Packet->ProtocolReserved = Head;
          v29 = Packet;
          v30 = *(_DWORD *)Packet[-1].ProtocolReserved;
          if ( v30 < 3 * ndisPacketStackSize )
          {
            *((_QWORD *)&Packet->Private.PhysicalCount + 6 * (v30 / 3 - (unsigned __int64)ndisPacketStackSize) + v30 % 3) = 0LL;
            v29 = Packet;
          }
          v20 = (*(__int64 (__fastcall **)(PNDIS_PACKET, int *, _QWORD, __int64, _DWORD, _DWORD))(*(_QWORD *)(v7 + 3760)
                                                                                                + 216LL))(
                  v29,
                  &v35,
                  *(_QWORD *)(v7 + 24),
                  a2,
                  0,
                  Size);
          Status = v20;
          if ( v20 == 259 )
          {
LABEL_30:
            v15 = v37;
          }
          else
          {
            v31 = *(_MDL **)Packet->ProtocolReserved;
            IoFreeMdl(Packet->Private.Head);
            Packet->Private.Head = v31;
            *(_QWORD *)Packet->ProtocolReserved = 0LL;
            v32 = Packet;
            v33 = *(_DWORD *)Packet[-1].ProtocolReserved;
            if ( v33 < 3 * ndisPacketStackSize )
            {
              *((_QWORD *)&Packet->Private.PhysicalCount
              + 6 * (v33 / 3 - (unsigned __int64)ndisPacketStackSize)
              + v33 % 3) = 0LL;
              v32 = Packet;
            }
            --*(_DWORD *)v32[-1].ProtocolReserved;
            v20 = Status;
            v15 = v37;
            if ( !Status )
            {
LABEL_25:
              *(unsigned int *)((char *)&Packet->Private.Count + Packet->Private.NdisPacketOobOffset) = 0;
              if ( !*(_DWORD *)(v7 + 464) )
              {
                *(_DWORD *)((char *)&Packet->Private.Tail + Packet->Private.NdisPacketOobOffset) = 14;
              }
              (*(void (__fastcall **)(__int64, PNDIS_PACKET *, __int64))(v7 + 432))(v7, &Packet, 1LL);
              if ( (*(_DWORD *)(v7 + 120) & 0x40000) != 0 )
              {
                return;
              }
              v34 = Packet;
              if ( *(unsigned int *)((char *)&Packet->Private.Count + Packet->Private.NdisPacketOobOffset) == 259 )
              {
                return;
              }
LABEL_33:
              if ( v34 )
              {
                LODWORD(v34[-1].Reserved[1]) &= ~1u;
                NdisFreePacket(Packet);
              }
              if ( (v15->MdlFlags & 0x20) != 0 )
              {
                MmUnmapLockedPages(v15->MappedSystemVa, v15);
              }
              if ( v8 )
              {
                ExFreeToNPagedLookasideList(v8, v15);
              }
              else
              {
                ExFreePoolWithTag(v15, 0);
              }
              return;
            }
          }
        }
        if ( v20 == 259 )
        {
          return;
        }
        goto LABEL_32;
      }
    }
  }
}
