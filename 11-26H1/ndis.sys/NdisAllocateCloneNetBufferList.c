/*
 * XREFs of NdisAllocateCloneNetBufferList
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAllocateNetBufferInternal@@YAPEAU_NET_BUFFER@@PEAXPEAK@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisPplAllocateFromSpecialPool@@YAPEAXPEBU_NDIS_POOL_HEADER@@@Z
 *     __security_check_cookie
 *     memset
 *     NdisAllocateNetBuffer
 *     NdisAllocateNetBufferList
 *     NdisFreeCloneNetBufferList
 */

PNET_BUFFER_LIST __stdcall NdisAllocateCloneNetBufferList(
        PNET_BUFFER_LIST OriginalNetBufferList,
        NDIS_HANDLE NetBufferListPoolHandle,
        NDIS_HANDLE NetBufferPoolHandle,
        ULONG AllocateCloneFlags)
{
  unsigned __int64 v4; // rbp
  char *v5; // rsi
  char *v6; // rdi
  ULONG v7; // r14d
  PNET_BUFFER_LIST v8; // r12
  int v9; // eax
  struct _MDL *v10; // r15
  unsigned int Number; // edi
  unsigned int v12; // r13d
  bool v13; // zf
  char *v14; // rdi
  KIRQL v15; // r12
  _NET_BUFFER_LIST *NetBufferList; // rbx
  __int16 v17; // di
  _SLIST_HEADER *v18; // rdx
  unsigned int v19; // ecx
  unsigned __int64 v20; // rax
  int v21; // eax
  _SLIST_HEADER *v22; // rax
  struct _NET_BUFFER *FirstNetBuffer; // r14
  _NET_BUFFER *v24; // rdi
  ULONG DataLength; // r12d
  ULONG DataOffset; // edx
  struct _MDL *MdlChain; // r13
  ULONG ByteCount; // esi
  ULONG v29; // esi
  char *v30; // rcx
  struct _MDL *Mdl; // rax
  ULONG v32; // r12d
  PNET_BUFFER NetBuffer; // rax
  _QWORD *v34; // r12
  _QWORD *Alignment; // rcx
  __int64 v37; // rax
  unsigned int v38; // edx
  struct _NET_BUFFER *NetBufferInternal; // rax
  __int64 v40; // rax
  __int128 v41; // xmm0
  __int64 v42; // rax
  int v43; // eax
  const GUID *v44; // r9
  REGHANDLE v45; // rcx
  const GUID *v46; // r8
  const EVENT_DESCRIPTOR *v47; // rdx
  KIRQL v48; // al
  __int64 v49; // rdx
  unsigned __int64 v50; // rax
  _QWORD *Pool2; // rax
  KIRQL v52; // al
  char **v53; // rdx
  void ***v54; // rcx
  void **v55; // r8
  ULONG v56; // eax
  ULONG v57; // ecx
  char *v58; // r10
  struct _MDL *v59; // rax
  struct _MDL *v60; // r13
  struct _MDL *i; // rsi
  __int64 Flags; // [rsp+20h] [rbp-60h]
  PVOID VirtualAddress; // [rsp+80h] [rbp+0h] BYREF

  v4 = (unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL;
  *(_DWORD *)(v4 + 16) = AllocateCloneFlags;
  *(_QWORD *)(v4 + 128) = OriginalNetBufferList;
  *(_DWORD *)(v4 + 8) = AllocateCloneFlags & 2;
  v5 = (char *)NetBufferListPoolHandle;
  v6 = (char *)NetBufferPoolHandle;
  if ( !NetBufferListPoolHandle )
  {
    v5 = (char *)ndisNetBufferListPool;
  }
  v7 = AllocateCloneFlags;
  v8 = OriginalNetBufferList;
  if ( !NetBufferPoolHandle )
  {
    v6 = (char *)ndisNetBufferPool;
  }
  v9 = *((_DWORD *)v5 + 11);
  *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v6;
  if ( (v9 & 1) == 0 )
  {
    NetBufferList = NdisAllocateNetBufferList(v5, 0, 0);
    if ( !NetBufferList )
    {
      return NetBufferList;
    }
    v10 = 0LL;
    *(_DWORD *)v4 = 0;
    if ( v6 )
    {
      if ( (*((_DWORD *)v6 + 20) & 1) != 0 )
      {
        DbgPrint("NdisAllocateNetBuffer: Pool %p wrong pool type.\n", v6);
      }
      else
      {
        NetBufferInternal = ndisAllocateNetBufferInternal(
                              v6,
                              (unsigned int *)((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL));
        FirstNetBuffer = NetBufferInternal;
        if ( NetBufferInternal )
        {
          NetBufferInternal->NdisReserved[1] = 0LL;
          NetBufferInternal->NdisReserved[0] = 0LL;
          NetBufferInternal->MiniportReserved[1] = 0LL;
          NetBufferInternal->MiniportReserved[0] = 0LL;
          NetBufferInternal->MdlChain = 0LL;
          NetBufferInternal->DataOffset = 0;
          NetBufferInternal->DataLength = 0;
          NetBufferInternal->Link.Region = 0LL;
          NetBufferInternal->CurrentMdlOffset = 0;
          NetBufferInternal->Link.Alignment = 0LL;
          NetBufferInternal->NdisPoolHandle = v6;
          *(_DWORD *)&NetBufferInternal->ChecksumBias = 0;
          NetBufferInternal->SharedMemoryInfo = 0LL;
          NetBufferList->Link.Region = (unsigned __int64)NetBufferInternal;
          goto LABEL_33;
        }
LABEL_66:
        v7 = *(_DWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
    }
    NdisFreeCloneNetBufferList(NetBufferList, v7);
    return 0LL;
  }
  if ( (v9 & 4) != 0 )
  {
    DbgPrint("NdisAllocateNetBufferAndNetBufferList: Pool %p wrong pool type.\n", v5);
    return 0LL;
  }
  v10 = 0LL;
  if ( (*((_DWORD *)v5 + 1) & 1) != 0 )
  {
    v12 = 0;
    NetBufferList = (_NET_BUFFER_LIST *)ndisPplAllocateFromSpecialPool((const struct _NDIS_POOL_HEADER *)v5);
    goto LABEL_15;
  }
  Number = KeGetPcr()->Prcb.Number;
  v12 = 1;
  v13 = ndisMaxNumberOfProcessors == 1;
  *(_DWORD *)v4 = Number;
  if ( !v13 )
  {
    v14 = &v5[256 * (unsigned __int64)Number + 384];
    if ( !v14[216] )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v14 + 26);
      if ( !v14[216] )
      {
        ExInitializeLookasideListEx(
          (PLOOKASIDE_LIST_EX)v14,
          ndisAllocateFromNPagedPool,
          *((PFREE_FUNCTION_EX *)v5 + 23),
          NonPagedPoolNx,
          0,
          *((unsigned int *)v5 + 43),
          *((_DWORD *)v5 + 42),
          0x400u);
        v14[216] = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v14 + 26, v15);
    }
    _InterlockedIncrement((volatile signed __int32 *)v14 + 5);
    NetBufferList = (_NET_BUFFER_LIST *)ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v14 + 24));
    if ( NetBufferList )
    {
      goto LABEL_14;
    }
    if ( ExQueryDepthSList(*((PSLIST_HEADER *)v14 + 25)) >= 0xAu )
    {
      v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v14 + 26);
      v49 = *((_QWORD *)v14 + 24);
      *((_QWORD *)v14 + 24) = *((_QWORD *)v14 + 25);
      *((_QWORD *)v14 + 25) = v49;
      KeReleaseSpinLock((PKSPIN_LOCK)v14 + 26, v48);
      NetBufferList = (_NET_BUFFER_LIST *)ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v14 + 24));
      if ( NetBufferList )
      {
        goto LABEL_14;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v14 + 6);
    Number = *(_DWORD *)v4;
  }
  _InterlockedIncrement((volatile signed __int32 *)v5 + 37);
  NetBufferList = (_NET_BUFFER_LIST *)ExpInterlockedPopEntrySList((PSLIST_HEADER)v5 + 8);
  if ( NetBufferList )
  {
    goto LABEL_89;
  }
  _InterlockedIncrement((volatile signed __int32 *)v5 + 38);
  v50 = *((unsigned int *)v5 + 43);
  if ( v50 + 32 < v50
    || (Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v50 + 32, *((_DWORD *)v5 + 42))) == 0LL )
  {
    NetBufferList = 0LL;
    goto LABEL_93;
  }
  NetBufferList = (_NET_BUFFER_LIST *)(Pool2 + 4);
  *Pool2 = 0LL;
  if ( Pool2 == (_QWORD *)-32LL )
  {
LABEL_93:
    v12 = 0;
    goto LABEL_14;
  }
  *Pool2 = v5;
  v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5 + 1);
  v53 = (char **)*((_QWORD *)v5 + 2);
  v54 = (void ***)(v5 + 16);
  v55 = &NetBufferList[-1].NetBufferListInfo[27];
  if ( v53[1] != v5 + 16 )
  {
    __fastfail(3u);
  }
  *v55 = v53;
  v55[1] = v54;
  v53[1] = (char *)v55;
  *v54 = v55;
  KeReleaseSpinLock((PKSPIN_LOCK)v5 + 1, v52);
  v12 = 0;
LABEL_89:
  LODWORD(NetBufferList[-1].NetBufferListInfo[29]) = Number;
LABEL_14:
  v8 = *(PNET_BUFFER_LIST *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
LABEL_15:
  if ( NetBufferList )
  {
    v17 = WORD1(NetBufferList->NdisReserved[1]);
    memset(NetBufferList, 0, 8 * (v12 ^ 1LL) + 368);
    NetBufferList->NdisPoolHandle = v5;
    NetBufferList->Flags = 256;
    if ( v12 )
    {
      WORD1(NetBufferList->NdisReserved[1]) = v17;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v18 = (_SLIST_HEADER *)NetBufferList;
      if ( (__int64)NetBufferList->NetBufferListInfo[13] > 0 )
      {
        Alignment = (_QWORD *)NetBufferList->Link.Alignment;
        if ( NetBufferList->Link.Alignment )
        {
          do
          {
            v37 = Alignment[31];
            if ( !v37 || v37 < 0 )
            {
              v38 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
              if ( v38 + 1 < v38 )
              {
                v38 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
              }
              Alignment[31] = v38;
            }
            Alignment = (_QWORD *)*Alignment;
          }
          while ( Alignment );
        }
      }
      else
      {
        v19 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
        if ( v19 + 1 < v19 )
        {
          v19 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
        }
        do
        {
          if ( (__int64)v18[15].Region <= 0 )
          {
            v20 = v19++;
            v18[15].Region = v20;
          }
          v18 = (_SLIST_HEADER *)v18->Alignment;
        }
        while ( v18 );
      }
    }
    LOBYTE(NetBufferList->NetBufferListInfo[7]) = v5[40];
    v21 = *((_DWORD *)v5 + 11);
    if ( (v21 & 2) != 0 )
    {
      v13 = (v21 & 1) == 0;
      v22 = (_SLIST_HEADER *)&NetBufferList[1].NetBufferListInfo[4];
      if ( v13 )
      {
        v22 = (_SLIST_HEADER *)&NetBufferList[1];
      }
      NetBufferList->Context = (_NET_BUFFER_LIST_CONTEXT *)v22;
      v22->Alignment = 0LL;
      NetBufferList->Context->Size = *((_WORD *)v5 + 21);
      NetBufferList->Context->Offset = *((_WORD *)v5 + 21);
    }
    memset(&NetBufferList[1], 0, 0xB0uLL);
    NetBufferList[1].NdisReserved[1] = v5;
    NetBufferList->Link.Region = (unsigned __int64)&NetBufferList[1];
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(NetBufferList, 0LL, 3u, 0LL, 0);
    }
  }
  else
  {
    NetBufferList = 0LL;
  }
  if ( !NetBufferList )
  {
    return NetBufferList;
  }
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
LABEL_33:
  v24 = v8->FirstNetBuffer;
  while ( v24 )
  {
    DataLength = v24->DataLength;
    DataOffset = v24->DataOffset;
    MdlChain = v24->MdlChain;
    if ( *(_DWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
    {
      FirstNetBuffer->MdlChain = MdlChain;
      FirstNetBuffer->Link.Region = v24->Link.Region;
      FirstNetBuffer->DataLength = v24->DataLength;
      FirstNetBuffer->DataOffset = DataOffset;
      FirstNetBuffer->CurrentMdlOffset = v24->CurrentMdlOffset;
    }
    else if ( MdlChain )
    {
      while ( 1 )
      {
        ByteCount = MdlChain->ByteCount;
        if ( DataOffset < ByteCount )
        {
          break;
        }
        MdlChain = MdlChain->Next;
        DataOffset -= ByteCount;
        if ( !MdlChain )
        {
          goto LABEL_45;
        }
      }
      v29 = ByteCount - DataOffset;
      if ( v29 >= DataLength )
      {
        v29 = v24->DataLength;
      }
      if ( v29 )
      {
        v30 = (char *)MdlChain->StartVa + MdlChain->ByteOffset + DataOffset;
        *(_QWORD *)v4 = v30;
        Mdl = IoAllocateMdl(v30, v29, 0, 0, 0LL);
        v10 = Mdl;
        if ( !Mdl )
        {
          goto LABEL_66;
        }
        IoBuildPartialMdl(MdlChain, Mdl, *(PVOID *)v4, v29);
        v10->Next = 0LL;
      }
      FirstNetBuffer->Link.Region = (unsigned __int64)v10;
      FirstNetBuffer->MdlChain = v10;
      FirstNetBuffer->DataLength = v24->DataLength;
      FirstNetBuffer->CurrentMdlOffset = 0;
      FirstNetBuffer->DataOffset = 0;
      v32 = DataLength - v29;
      if ( v32 )
      {
        for ( i = MdlChain->Next; i; i = i->Next )
        {
          v56 = i->ByteCount;
          v57 = v32;
          v58 = (char *)i->StartVa + i->ByteOffset;
          *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v58;
          if ( v56 <= v32 )
          {
            v57 = v56;
          }
          *(_DWORD *)v4 = v57;
          v59 = IoAllocateMdl(v58, v57, 0, 0, 0LL);
          v60 = v59;
          if ( !v59 )
          {
            goto LABEL_66;
          }
          IoBuildPartialMdl(
            i,
            v59,
            *(PVOID *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
            *(_DWORD *)v4);
          v10->Next = v60;
          v10 = v60;
          v60->Next = 0LL;
          v32 -= *(_DWORD *)v4;
          if ( !v32 )
          {
            break;
          }
        }
      }
      v10 = 0LL;
    }
LABEL_45:
    v24 = (_NET_BUFFER *)v24->Link.Alignment;
    if ( !v24 )
    {
      break;
    }
    NetBuffer = NdisAllocateNetBuffer(
                  *(NDIS_HANDLE *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
                  0LL,
                  0,
                  0LL);
    if ( !NetBuffer )
    {
      goto LABEL_66;
    }
    FirstNetBuffer->Link.Alignment = (unsigned __int64)NetBuffer;
    FirstNetBuffer = NetBuffer;
  }
  v34 = *(_QWORD **)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
  NetBufferList->SourceHandle = (void *)v34[15];
  NetBufferList->NetBufferListInfo[16] = (void *)v34[34];
  if ( (v34[28] & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (v34[28] & 1) == 0 )
  {
    LOBYTE(Flags) = 1;
    WfpNblInfoClone((__int64)v34, (__int64)NetBufferList, 0LL, 0LL, Flags);
  }
  if ( byte_1401257C0 )
  {
    NetBufferList->NetBufferListInfo[13] = (void *)v34[31];
  }
  else if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v40 = v34[31] & 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v40;
    v41 = *(_OWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    v42 = (__int64)NetBufferList->NetBufferListInfo[13] & 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v42;
    LODWORD(v42) = Microsoft_Windows_Networking_CorrelationEnabled;
    *(_OWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v41;
    *(_OWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_OWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                + 0x20);
    if ( (_DWORD)v42 )
    {
      v43 = Microsoft_Windows_Networking_CorrelationTraceActivityPayload;
      v44 = (const GUID *)(v4 + 32);
      v45 = Microsoft_Windows_Networking_CorrelationHandle;
      v46 = (const GUID *)(v4 + 128);
      *(_DWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 1;
      v47 = (const EVENT_DESCRIPTOR *)(v4 + 64);
      *(_OWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ActivityTransfer;
      if ( v43 )
      {
        *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 16LL;
        *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = &Microsoft_Windows_Networking_ProviderId;
        *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = ((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 8;
        *(_QWORD *)(((unsigned __int64)&VirtualAddress & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = 4LL;
        EtwWriteTransfer(v45, v47, v46, v44, 2u, (PEVENT_DATA_DESCRIPTOR)(v4 + 144));
      }
      else
      {
        EtwWriteTransfer(v45, v47, v46, v44, 0, 0LL);
      }
    }
  }
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferList, 0LL, 5u, (unsigned __int64)v34, 0);
  }
  return NetBufferList;
}
