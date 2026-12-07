/*
 * XREFs of NdisAllocateNetBufferList
 * Callers:
 *     NdisAllocateCloneNetBufferList
 *     NdisAllocateFragmentNetBufferList
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     _guard_dispatch_icall
 *     memset
 *     NdisFreeNetBufferListContext
 *     ndisPplLazyInitializeLookaside
 */

PNET_BUFFER_LIST __stdcall NdisAllocateNetBufferList(
        NDIS_HANDLE PoolHandle,
        USHORT ContextSize,
        USHORT ContextBackFill)
{
  USHORT v3; // r13
  USHORT v4; // r14
  unsigned int Number; // r13d
  unsigned int v7; // r15d
  char *v8; // rdi
  PFREE_FUNCTION_EX *v9; // rbx
  KIRQL v10; // r12
  PSLIST_ENTRY v11; // rbx
  __int16 v12; // di
  _QWORD *p_Next; // rdx
  unsigned int v14; // ecx
  __int64 v15; // rax
  int v16; // eax
  bool v17; // zf
  _SLIST_ENTRY *v18; // rax
  struct _NET_BUFFER_LIST *v19; // rdi
  __int64 v20; // rdx
  _SLIST_ENTRY *v21; // r14
  unsigned int *v22; // rcx
  unsigned __int64 v23; // rax
  char *v24; // rdi
  _SLIST_HEADER *v25; // r12
  _SLIST_ENTRY *v26; // r14
  USHORT v27; // di
  _SLIST_HEADER *v28; // rcx
  __int64 v29; // rax
  struct _MDL *v30; // r14
  _NET_BUFFER *FirstNetBuffer; // rcx
  unsigned int v32; // eax
  _SLIST_ENTRY *i; // rcx
  __int64 v35; // rax
  unsigned int v36; // edx
  _NET_BUFFER *v37; // rax
  ULONG v38; // r12d
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v40; // r8
  int v41; // edx
  PSLIST_ENTRY v42; // rax
  unsigned __int16 v43; // dx
  __int64 v44; // r9
  unsigned __int64 v45; // r8
  __int16 v46; // dx
  int v47; // edx
  unsigned __int64 v48; // rax
  unsigned __int16 v49; // ax
  KIRQL v50; // al
  __int64 v51; // rdx
  unsigned __int64 v52; // rax
  _SLIST_ENTRY *Pool2; // rax
  KIRQL v54; // al
  __int64 v55; // rdx
  _QWORD *v56; // rcx
  _QWORD *v57; // r8
  unsigned __int16 v58; // di
  _SLIST_ENTRY *v59; // rax
  _SLIST_ENTRY *v60; // rax

  v3 = ContextBackFill;
  v4 = ContextSize;
  if ( !PoolHandle || (ContextSize & 7) != 0 || (ContextBackFill & 7) != 0 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)PoolHandle + 1) & 1) == 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    v7 = 1;
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v8 = (char *)PoolHandle + 256 * (unsigned __int64)Number + 384;
      if ( !v8[216] )
      {
        v9 = (PFREE_FUNCTION_EX *)((char *)PoolHandle + 384);
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8 + 26);
        if ( !v8[216] )
        {
          ExInitializeLookasideListEx(
            (PLOOKASIDE_LIST_EX)v8,
            ndisAllocateFromNPagedPool,
            *(v9 - 25),
            NonPagedPoolNx,
            0,
            *((unsigned int *)v9 - 53),
            *((_DWORD *)v9 - 54),
            0x400u);
          v8[216] = 1;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v8 + 26, v10);
      }
      _InterlockedIncrement((volatile signed __int32 *)v8 + 5);
      v11 = ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v8 + 24));
      if ( v11 )
      {
        goto LABEL_11;
      }
      if ( ExQueryDepthSList(*((PSLIST_HEADER *)v8 + 25)) >= 0xAu )
      {
        v50 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8 + 26);
        v51 = *((_QWORD *)v8 + 24);
        *((_QWORD *)v8 + 24) = *((_QWORD *)v8 + 25);
        *((_QWORD *)v8 + 25) = v51;
        KeReleaseSpinLock((PKSPIN_LOCK)v8 + 26, v50);
        v11 = ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v8 + 24));
        if ( v11 )
        {
          goto LABEL_11;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v8 + 6);
    }
    _InterlockedIncrement((volatile signed __int32 *)PoolHandle + 37);
    v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)PoolHandle + 8);
    if ( v11 )
    {
      goto LABEL_104;
    }
    _InterlockedIncrement((volatile signed __int32 *)PoolHandle + 38);
    v52 = *((unsigned int *)PoolHandle + 43);
    if ( v52 + 32 >= v52
      && (Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(
                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                    v52 + 32,
                                    *((_DWORD *)PoolHandle + 42))) != 0LL )
    {
      v11 = Pool2 + 2;
      Pool2->Next = 0LL;
      if ( Pool2 != (_SLIST_ENTRY *)-32LL )
      {
        Pool2->Next = (_SLIST_ENTRY *)PoolHandle;
        v54 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)PoolHandle + 1);
        v55 = *((_QWORD *)PoolHandle + 2);
        v56 = (char *)PoolHandle + 16;
        v57 = &v11[-2].Next + 1;
        if ( *(NDIS_HANDLE *)(v55 + 8) != (char *)PoolHandle + 16 )
        {
          __fastfail(3u);
        }
        *v57 = v55;
        v57[1] = v56;
        *(_QWORD *)(v55 + 8) = v57;
        *v56 = v57;
        KeReleaseSpinLock((PKSPIN_LOCK)PoolHandle + 1, v54);
        v7 = 0;
LABEL_104:
        *((_DWORD *)&v11[-1].Next + 2) = Number;
LABEL_11:
        v4 = ContextSize;
        v3 = ContextBackFill;
        goto LABEL_12;
      }
    }
    else
    {
      v11 = 0LL;
    }
    v7 = 0;
    goto LABEL_11;
  }
  v48 = *((unsigned int *)PoolHandle + 8);
  v7 = 0;
  if ( v48 + 32 >= v48 )
  {
    v60 = (_SLIST_ENTRY *)ExAllocatePool2(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED|POOL_FLAG_SPECIAL_POOL,
                            v48 + 32,
                            *((_DWORD *)PoolHandle + 9));
    if ( v60 )
    {
      v60->Next = (_SLIST_ENTRY *)PoolHandle;
      v11 = v60 + 2;
    }
    else
    {
      v11 = 0LL;
    }
  }
  else
  {
    v11 = 0LL;
  }
LABEL_12:
  if ( !v11 )
  {
    return 0LL;
  }
  v12 = *((_WORD *)&v11[3].Next + 5);
  memset(v11, 0, 8 * (v7 ^ 1LL) + 368);
  v11[2].Next = (_SLIST_ENTRY *)PoolHandle;
  *((_DWORD *)&v11[8].Next + 2) = 256;
  if ( v7 )
  {
    *((_WORD *)&v11[3].Next + 5) = v12;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    p_Next = &v11->Next;
    if ( *((__int64 *)&v11[15].Next + 1) > 0 )
    {
      for ( i = v11->Next; i; i = i->Next )
      {
        v35 = *((_QWORD *)&i[15].Next + 1);
        if ( !v35 || v35 < 0 )
        {
          v36 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
          if ( v36 + 1 < v36 )
          {
            v36 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
          }
          *((_QWORD *)&i[15].Next + 1) = v36;
        }
      }
    }
    else
    {
      v14 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
      if ( v14 + 1 < v14 )
      {
        v14 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
      }
      do
      {
        if ( (__int64)p_Next[31] <= 0 )
        {
          v15 = v14++;
          p_Next[31] = v15;
        }
        p_Next = (_QWORD *)*p_Next;
      }
      while ( p_Next );
    }
  }
  *((_BYTE *)&v11[12].Next + 8) = *((_BYTE *)PoolHandle + 40);
  v16 = *((_DWORD *)PoolHandle + 11);
  if ( (v16 & 2) == 0 )
  {
    goto LABEL_72;
  }
  v17 = (v16 & 1) == 0;
  v18 = v11 + 35;
  if ( v17 )
  {
    v18 = v11 + 24;
  }
  v11[1].Next = v18;
  v18->Next = 0LL;
  *((_WORD *)&v11[1].Next->Next + 4) = *((_WORD *)PoolHandle + 21);
  *((_WORD *)&v11[1].Next->Next + 5) = *((_WORD *)PoolHandle + 21);
  if ( *((_WORD *)PoolHandle + 21) < v4 )
  {
LABEL_72:
    if ( !v4 )
    {
      goto LABEL_46;
    }
    v38 = *((_DWORD *)PoolHandle + 9);
    Next = v11[1].Next;
    v40 = v11[23].Next;
    v41 = *((_DWORD *)&v11[2].Next[2].Next + 3);
    if ( (v41 & 2) == 0 )
    {
      goto LABEL_77;
    }
    v42 = v11 + 35;
    if ( (v41 & 1) == 0 )
    {
      v42 = v11 + 24;
    }
    if ( Next != v42 || *((_WORD *)&Next->Next + 5) < v4 )
    {
LABEL_77:
      v43 = *((_WORD *)&v11[3].Next + 4) + v4;
      *((_WORD *)&v11[3].Next + 4) = v43;
      if ( v43 <= ndisMaxCachedNblContextSize )
      {
        if ( v43 <= *((_WORD *)&v11[3].Next + 5) )
        {
          v43 = *((_WORD *)&v11[3].Next + 5);
        }
        *((_WORD *)&v11[3].Next + 5) = v43;
      }
    }
    if ( Next )
    {
      v49 = *((_WORD *)&Next->Next + 5);
      if ( v49 >= v4 )
      {
        *((_WORD *)&Next->Next + 5) = v49 - v4;
LABEL_89:
        *((_DWORD *)&v11[8].Next + 2) |= 0x400u;
        goto LABEL_46;
      }
    }
    if ( v40 && *((_WORD *)&v40->Next + 4) >= v4 )
    {
      *((_WORD *)&v40->Next + 5) -= v4;
      v40->Next = v11[1].Next;
      *((_DWORD *)&v11[8].Next + 2) |= 0x400u;
      v11[1].Next = v40;
      v11[23].Next = 0LL;
LABEL_46:
      v19 = (struct _NET_BUFFER_LIST *)v11;
      if ( !v11 )
      {
        return (PNET_BUFFER_LIST)v11;
      }
      goto LABEL_47;
    }
    v58 = v4 + v3;
    if ( *((unsigned __int16 *)&v11[3].Next + 4) <= ndisMaxCachedNblContextSize )
    {
      if ( v40 )
      {
        v11[23].Next = 0LL;
        ExFreePoolWithTag(v40, 0);
      }
      if ( v58 <= v4 + *((unsigned __int16 *)&v11[3].Next + 5) - *((unsigned __int16 *)&v11[3].Next + 4) )
      {
        v58 = v4 + *((_WORD *)&v11[3].Next + 5) - *((_WORD *)&v11[3].Next + 4);
      }
      if ( v58 > v4 + (unsigned int)v3 )
      {
        v38 = 1668170830;
      }
    }
    v59 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v58 + 16LL, v38);
    if ( v59 )
    {
      *((_WORD *)&v59->Next + 4) = v58;
      *((_WORD *)&v59->Next + 5) = v58 - v4;
      v59->Next = v11[1].Next;
      v11[1].Next = v59;
      goto LABEL_89;
    }
    *((_WORD *)&v11[3].Next + 4) -= v4;
    v20 = (__int64)v11[1].Next;
    v21 = v11[2].Next;
    if ( v20 && (*(_DWORD *)(&v11[8].Next + 1) & 0x400) != 0 )
    {
      NdisFreeNetBufferListContext((PNET_BUFFER_LIST)v11, *(_WORD *)(v20 + 8) - *(_WORD *)(v20 + 10));
    }
    *((_DWORD *)&v11[8].Next + 2) &= ~0x100u;
    if ( ((unsigned __int64)v11[14].Next & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      LOBYTE(v20) = 1;
      WfpNblInfoCleanup((__int64)v11, v20);
    }
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v11, 0LL, 4u, 0LL, 0);
    }
    v22 = (unsigned int *)&v11[-2];
    if ( (HIDWORD(v21->Next) & 1) != 0 )
    {
      if ( (unsigned __int64)v11 < 0x20 )
      {
        ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)v11, 0LL);
      }
      ExFreePoolWithTag(v22, 0);
      goto LABEL_45;
    }
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v23 = (unsigned __int64)v22[6] << 8;
      v24 = (char *)&v21[24] + v23;
      if ( !v24[216] )
      {
        ndisPplLazyInitializeLookaside((PLOOKASIDE_LIST_EX)((char *)&v21[24] + v23), (__int64)&v21[8]);
      }
      if ( *((_DWORD *)&v11[-1].Next + 2) == KeGetPcr()->Prcb.Number )
      {
        v25 = (_SLIST_HEADER *)*((_QWORD *)v24 + 24);
      }
      else
      {
        v25 = (_SLIST_HEADER *)*((_QWORD *)v24 + 25);
      }
      _InterlockedIncrement((volatile signed __int32 *)v24 + 7);
      if ( ExQueryDepthSList(v25) < *((_WORD *)v24 + 8) )
      {
        v28 = v25;
        goto LABEL_44;
      }
      _InterlockedIncrement((volatile signed __int32 *)v24 + 8);
    }
    v26 = v21 + 8;
    _InterlockedIncrement((volatile signed __int32 *)&v26[1].Next + 3);
    v27 = (USHORT)v26[1].Next;
    if ( ExQueryDepthSList((PSLIST_HEADER)v26) >= v27 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v26[2]);
      (*((void (__fastcall **)(PSLIST_ENTRY, _SLIST_ENTRY *))&v26[3].Next + 1))(v11, v26);
      goto LABEL_45;
    }
    v28 = (_SLIST_HEADER *)v26;
LABEL_44:
    ExpInterlockedPushEntrySList(v28, v11);
LABEL_45:
    v11 = 0LL;
    goto LABEL_46;
  }
  v19 = (struct _NET_BUFFER_LIST *)v11;
  *((_WORD *)&v11[1].Next->Next + 5) -= v4;
LABEL_47:
  if ( (*((_DWORD *)PoolHandle + 11) & 1) != 0 )
  {
    v19->Link.Region = (unsigned __int64)&v19[1];
  }
  if ( (*((_DWORD *)PoolHandle + 11) & 4) != 0 )
  {
    v29 = *((unsigned __int16 *)PoolHandle + 21);
    if ( (_WORD)v29 )
    {
      v30 = (struct _MDL *)((char *)&v19[1].NetBufferListInfo[6] + v29);
    }
    else
    {
      v30 = (struct _MDL *)&v19[1].NetBufferListInfo[4];
    }
    if ( v7 )
    {
      v30->ByteCount = *((_DWORD *)PoolHandle + 22);
      v30->Next = 0LL;
    }
    else
    {
      v44 = *((unsigned int *)PoolHandle + 22);
      v45 = (unsigned __int64)v30 + *((unsigned int *)PoolHandle + 23);
      v46 = (_WORD)v30 + *((_DWORD *)PoolHandle + 23);
      v30->Next = 0LL;
      v30->MdlFlags = 0;
      v30->ByteCount = v44;
      v30->StartVa = (PVOID)(v45 & 0xFFFFFFFFFFFFF000uLL);
      v47 = v46 & 0xFFF;
      v30->ByteOffset = v47;
      v30->Size = 8 * ((((unsigned __int64)(unsigned __int16)v47 + v44 + 4095) >> 12) + 6);
      MmBuildMdlForNonPagedPool(v30);
    }
    FirstNetBuffer = v19->FirstNetBuffer;
    if ( FirstNetBuffer )
    {
      v32 = *((_DWORD *)PoolHandle + 22);
      FirstNetBuffer->Link.Alignment = 0LL;
      FirstNetBuffer->NdisPoolHandle = PoolHandle;
      FirstNetBuffer->Link.Region = (unsigned __int64)v30;
      FirstNetBuffer->CurrentMdlOffset = v32;
      FirstNetBuffer->MdlChain = v30;
      FirstNetBuffer->DataOffset = v32;
      FirstNetBuffer->DataLength = 0;
      *(_DWORD *)&FirstNetBuffer->ChecksumBias = 0;
      FirstNetBuffer->NdisReserved[1] = 0LL;
      FirstNetBuffer->NdisReserved[0] = 0LL;
      FirstNetBuffer->MiniportReserved[1] = 0LL;
      FirstNetBuffer->MiniportReserved[0] = 0LL;
      FirstNetBuffer->SharedMemoryInfo = 0LL;
    }
  }
  else
  {
    v37 = v19->FirstNetBuffer;
    if ( v37 )
    {
      v37->Link.Alignment = 0LL;
      v37->NdisPoolHandle = PoolHandle;
      v37->Link.Region = 0LL;
      v37->CurrentMdlOffset = 0;
      v37->MdlChain = 0LL;
      v37->DataOffset = 0;
      v37->DataLength = 0;
      *(_DWORD *)&v37->ChecksumBias = 0;
      v37->NdisReserved[1] = 0LL;
      v37->NdisReserved[0] = 0LL;
      v37->MiniportReserved[1] = 0LL;
      v37->MiniportReserved[0] = 0LL;
      v37->SharedMemoryInfo = 0LL;
    }
  }
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(v19, 0LL, 2u, 0LL, 0);
  }
  return (PNET_BUFFER_LIST)v11;
}
