/*
 * XREFs of ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callers:
 *     ?ndisMSendPacketsSGToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMCopyFromPacketToBuffer@@YAXPEAU_NDIS_PACKET@@IIPEAEPEAI@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall
 *     NdisAllocateBuffer
 *     NdisQueryPacket
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     WPP_RECORDER_SF_d
 */

void __fastcall ndisMAllocSGListS(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2)
{
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // rbx
  PNDIS_BUFFER v4; // r15
  __int64 v6; // rcx
  PNDIS_BUFFER v7; // r13
  struct _NDIS_STACK_RESERVED *v8; // rbx
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 NdisPacketOobOffset; // rax
  __int64 SGListLookasideList; // rcx
  KIRQL v13; // al
  PNDIS_BUFFER v14; // r8
  _DMA_ADAPTER **p_DmaAdapterObject; // r14
  SIZE_T v16; // r12
  _DEVICE_OBJECT **p_DeviceObject; // rbx
  _NDIS_SG_DMA_BLOCK *v18; // rdx
  int v19; // eax
  PNDIS_BUFFER v20; // rdx
  _NDIS_SG_DMA_BLOCK *v21; // rax
  int v22; // ebx
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v24; // r14
  __int64 v25; // rdx
  signed int v26; // ebx
  bool v27; // sf
  char *v28; // rbx
  KIRQL v29; // r13
  struct _NDIS_STACK_RESERVED *v30; // r14
  __int64 v31; // r15
  __int64 v32; // r8
  __int64 v33; // rax
  char v34[8]; // [rsp+28h] [rbp-41h]
  int v35; // [rsp+38h] [rbp-31h]
  struct _NDIS_STACK_RESERVED *v36; // [rsp+60h] [rbp-9h] BYREF
  _NDIS_SG_DMA_BLOCK *v37; // [rsp+68h] [rbp-1h]
  char *v38; // [rsp+70h] [rbp+7h]
  PNDIS_BUFFER Buffer; // [rsp+78h] [rbp+Fh] BYREF
  _DEVICE_OBJECT **v40; // [rsp+80h] [rbp+17h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+67h] BYREF
  SIZE_T NumberOfBytes; // [rsp+E0h] [rbp+77h] BYREF
  PNDIS_BUFFER FirstBuffer; // [rsp+E8h] [rbp+7Fh] BYREF

  MiniportSGDmaBlock = a1->MiniportSGDmaBlock;
  v37 = MiniportSGDmaBlock;
  FirstBuffer = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Buffer = 0LL;
  v36 = 0LL;
  v4 = 0LL;
  NewIrql = 0;
  NdisQueryPacket(a2, &a2->Private.PhysicalCount, 0LL, &FirstBuffer, (PUINT)&NumberOfBytes);
  v7 = FirstBuffer;
  if ( !FirstBuffer )
  {
    *(_QWORD *)(*(unsigned __int16 *)(v6 + 42) + v6 + 80) = 0LL;
    *(_QWORD *)(*(unsigned __int16 *)(v6 + 42) + v6 + 72) = 0LL;
    *(_DWORD *)(v6 + 36) &= ~0x800u;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    NDIS_STACK_RESERVED_FROM_PACKET(a2, &v36);
    v8 = v36;
    v9 = *(_QWORD *)v36;
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
    *(_QWORD *)v8 = 1297040176LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    if ( *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) )
    {
      ndisMFreeSGList(a1, a2, v10);
    }
    *((_DWORD *)v8 + 2) = 0;
    if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&a2[1].Private.Pool + a2->Private.NdisPacketOobOffset) )
    {
      ndisFreePaddedMdl(a2);
    }
    NdisPacketOobOffset = a2->Private.NdisPacketOobOffset;
    a2->Private.NdisPacketFlags &= 0xC0u;
    if ( *(_MDL **)((char *)&a2[1].Private.Head + NdisPacketOobOffset) )
    {
      ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, a2, 0);
    }
    else
    {
      (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v9 + 112))(v9, a2, 0LL);
    }
LABEL_44:
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, NewIrql);
    return;
  }
  SGListLookasideList = (__int64)MiniportSGDmaBlock->SGListLookasideList;
  v38 = (char *)FirstBuffer->StartVa + FirstBuffer->ByteOffset;
  FirstBuffer = (PNDIS_BUFFER)PplAllocateFromLookasideList(SGListLookasideList);
  v13 = KfRaiseIrql(2u);
  v14 = FirstBuffer;
  p_DmaAdapterObject = &MiniportSGDmaBlock->DmaAdapterObject;
  v16 = (unsigned int)NumberOfBytes;
  p_DeviceObject = &a1->DeviceObject;
  NewIrql = v13;
  if ( !FirstBuffer )
  {
    v40 = &a1->DeviceObject;
    v37 = (_NDIS_SG_DMA_BLOCK *)p_DmaAdapterObject;
LABEL_16:
    LOBYTE(v35) = 1;
    v22 = (*p_DmaAdapterObject)->DmaOperations->GetScatterGatherList(
            *p_DmaAdapterObject,
            *p_DeviceObject,
            v7,
            v38,
            v16,
            (void (__fastcall *)(_DEVICE_OBJECT *, _IRP *, _SCATTER_GATHER_LIST *, void *))ndisMProcessSGListS,
            a2,
            v35);
    LODWORD(NumberOfBytes) = v22;
    goto LABEL_18;
  }
  a2->Private.Flags |= 0x2000u;
  v18 = v37;
  *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = v14;
  v19 = (*p_DmaAdapterObject)->DmaOperations->BuildScatterGatherList(
          *p_DmaAdapterObject,
          *p_DeviceObject,
          v7,
          v38,
          v16,
          (void (__fastcall *)(_DEVICE_OBJECT *, _IRP *, _SCATTER_GATHER_LIST *, void *))ndisMProcessSGListS,
          a2,
          1u,
          v14,
          v18->ScatterGatherListSize);
  LODWORD(NumberOfBytes) = v19;
  if ( v19 < 0 )
  {
    v20 = FirstBuffer;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    v21 = v37;
    a2->Private.Flags &= ~0x2000u;
    PplFreeToLookasideList((__int64)v21->SGListLookasideList, v20);
    v19 = NumberOfBytes;
  }
  v40 = &a1->DeviceObject;
  v37 = (_NDIS_SG_DMA_BLOCK *)p_DmaAdapterObject;
  if ( v19 < 0 )
  {
    goto LABEL_16;
  }
  v22 = NumberOfBytes;
LABEL_18:
  if ( NewIrql != 2 )
  {
    KeLowerIrql(NewIrql);
  }
  if ( v22 < 0 )
  {
    LODWORD(FirstBuffer) = 0;
    Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v16, 'gsDN');
    v24 = Pool2;
    if ( Pool2 )
    {
      NdisAllocateBuffer((PNDIS_STATUS)&NumberOfBytes, &Buffer, 0LL, Pool2, v16);
      v26 = NumberOfBytes;
      v4 = Buffer;
      v27 = (NumberOfBytes & 0x80000000) != 0LL;
      if ( (_DWORD)NumberOfBytes )
      {
        goto LABEL_27;
      }
      ndisMCopyFromPacketToBuffer(a2, v25, v16, v24, (unsigned int *)&FirstBuffer);
      if ( (_DWORD)FirstBuffer == (_DWORD)v16 )
      {
        a2->Private.Flags |= 0x800u;
        v28 = (char *)v4->StartVa + v4->ByteOffset;
        *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = v4;
        LOBYTE(v35) = 1;
        v29 = KfRaiseIrql(2u);
        NewIrql = v29;
        v26 = (*(__int64 (__fastcall **)(_QWORD, _DEVICE_OBJECT *, PNDIS_BUFFER, char *, _DWORD, void (__fastcall *)(struct _DEVICE_OBJECT *, struct _IRP *, struct _SCATTER_GATHER_LIST *, struct _NDIS_PACKET *), struct _NDIS_PACKET *, int))(*(_QWORD *)(*(_QWORD *)&v37->Header.Type + 8LL) + 88LL))(
                *(_QWORD *)&v37->Header.Type,
                *v40,
                v4,
                v28,
                v16,
                ndisMProcessSGListS,
                a2,
                v35);
        if ( v29 != 2 )
        {
          KeLowerIrql(v29);
        }
        v27 = v26 < 0;
LABEL_27:
        if ( !v27 )
        {
          return;
        }
        goto LABEL_30;
      }
    }
    v26 = -1073741670;
LABEL_30:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v34 = v26;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0x12u,
        (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
        *(_QWORD *)v34);
    }
    if ( v4 )
    {
      IoFreeMdl(v4);
    }
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
    }
    *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) = 0LL;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    a2->Private.Flags &= ~0x800u;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    NDIS_STACK_RESERVED_FROM_PACKET(a2, &v36);
    v30 = v36;
    v31 = *(_QWORD *)v36;
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
    *(_QWORD *)v30 = 1297040176LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    if ( *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) )
    {
      ndisMFreeSGList(a1, a2, v32);
    }
    *((_DWORD *)v30 + 2) = 0;
    if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&a2[1].Private.Pool + a2->Private.NdisPacketOobOffset) )
    {
      ndisFreePaddedMdl(a2);
    }
    v33 = a2->Private.NdisPacketOobOffset;
    a2->Private.NdisPacketFlags &= 0xC0u;
    if ( *(_MDL **)((char *)&a2[1].Private.Head + v33) )
    {
      ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, a2, v26);
    }
    else
    {
      (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v31 + 112))(v31, a2, (unsigned int)v26);
    }
    goto LABEL_44;
  }
}
