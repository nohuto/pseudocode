/*
 * XREFs of ndisAllocateNetBufferListInternal
 * Callers:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     _guard_dispatch_icall
 *     memset
 *     NdisFreeNetBufferListContext
 *     ndisPplLazyInitializeLookaside
 */

PSLIST_ENTRY __fastcall ndisAllocateNetBufferListInternal(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        int *a4)
{
  int v4; // r13d
  unsigned __int16 v6; // r14
  unsigned int Number; // r15d
  bool v9; // zf
  unsigned __int64 v10; // rdi
  __int64 v11; // rbx
  KIRQL v12; // r14
  PSLIST_ENTRY v13; // rbx
  int v14; // edi
  __int16 v15; // bp
  size_t v16; // r8
  _QWORD *p_Next; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rax
  int v20; // eax
  _SLIST_ENTRY *v21; // rax
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *i; // rcx
  __int64 v24; // rax
  unsigned int v25; // edx
  unsigned __int64 v26; // rax
  ULONG v27; // edi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v29; // r8
  int v30; // edx
  PSLIST_ENTRY v31; // rax
  unsigned __int16 v32; // dx
  __int64 v33; // rdx
  _SLIST_ENTRY *v34; // rsi
  unsigned int *v35; // rcx
  unsigned __int64 v36; // rax
  char *v37; // rdi
  _SLIST_HEADER *v38; // rbp
  _SLIST_ENTRY *v39; // rsi
  USHORT v40; // di
  _SLIST_HEADER *v41; // rcx
  unsigned __int16 v42; // ax
  KIRQL v43; // al
  __int64 v44; // rdx
  unsigned __int64 v45; // rax
  _SLIST_ENTRY *Pool2; // rax
  KIRQL v47; // al
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  _QWORD *v50; // r8
  unsigned __int16 v51; // si
  _SLIST_ENTRY *v52; // rax
  _SLIST_ENTRY *v53; // rax

  v4 = a2;
  v6 = a3;
  if ( (((unsigned __int8)a3 | (unsigned __int8)a2) & 7) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 4) & 1) == 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    v9 = ndisMaxNumberOfProcessors == 1;
    *a4 = 1;
    if ( !v9 )
    {
      v10 = ((unsigned __int64)Number << 8) + a1 + 384;
      if ( !*(_BYTE *)(v10 + 216) )
      {
        v11 = a1 + 384;
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 208));
        if ( !*(_BYTE *)(v10 + 216) )
        {
          ExInitializeLookasideListEx(
            (PLOOKASIDE_LIST_EX)v10,
            ndisAllocateFromNPagedPool,
            *(PFREE_FUNCTION_EX *)(v11 - 200),
            NonPagedPoolNx,
            0,
            *(unsigned int *)(v11 - 212),
            *(_DWORD *)(v11 - 216),
            0x400u);
          *(_BYTE *)(v10 + 216) = 1;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 208), v12);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 20));
      v13 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(v10 + 192));
      if ( v13 )
      {
        goto LABEL_9;
      }
      if ( ExQueryDepthSList(*(PSLIST_HEADER *)(v10 + 200)) >= 0xAu )
      {
        v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 208));
        v44 = *(_QWORD *)(v10 + 192);
        *(_QWORD *)(v10 + 192) = *(_QWORD *)(v10 + 200);
        *(_QWORD *)(v10 + 200) = v44;
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 208), v43);
        v13 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(v10 + 192));
        if ( v13 )
        {
          goto LABEL_9;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 24));
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 148));
    v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 128));
    if ( !v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      v45 = *(unsigned int *)(a1 + 172);
      if ( v45 + 32 < v45
        || (Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(
                                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                      v45 + 32,
                                      *(_DWORD *)(a1 + 168))) == 0LL )
      {
        v13 = 0LL;
        *a4 = 0;
        goto LABEL_9;
      }
      v13 = Pool2 + 2;
      Pool2->Next = 0LL;
      if ( Pool2 == (_SLIST_ENTRY *)-32LL )
      {
        *a4 = 0;
        goto LABEL_9;
      }
      Pool2->Next = (_SLIST_ENTRY *)a1;
      v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
      v48 = *(_QWORD *)(a1 + 16);
      v49 = (_QWORD *)(a1 + 16);
      v50 = &v13[-2].Next + 1;
      if ( *(_QWORD *)(v48 + 8) != a1 + 16 )
      {
        __fastfail(3u);
      }
      *v50 = v48;
      v50[1] = v49;
      *(_QWORD *)(v48 + 8) = v50;
      *v49 = v50;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 8), v47);
      *a4 = 0;
    }
    *((_DWORD *)&v13[-1].Next + 2) = Number;
LABEL_9:
    v6 = a3;
    goto LABEL_10;
  }
  v26 = *(unsigned int *)(a1 + 32);
  *a4 = 0;
  if ( v26 + 32 >= v26 )
  {
    v53 = (_SLIST_ENTRY *)ExAllocatePool2(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED|POOL_FLAG_SPECIAL_POOL,
                            v26 + 32,
                            *(_DWORD *)(a1 + 36));
    if ( v53 )
    {
      v53->Next = (_SLIST_ENTRY *)a1;
      v13 = v53 + 2;
    }
    else
    {
      v13 = 0LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
LABEL_10:
  if ( v13 )
  {
    v14 = *a4;
    v15 = *((_WORD *)&v13[3].Next + 5);
    v16 = 368LL;
    if ( !*a4 )
    {
      v16 = 376LL;
    }
    memset(v13, 0, v16);
    v13[2].Next = (_SLIST_ENTRY *)a1;
    *((_DWORD *)&v13[8].Next + 2) = 256;
    if ( v14 )
    {
      *((_WORD *)&v13[3].Next + 5) = v15;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      p_Next = &v13->Next;
      if ( *((__int64 *)&v13[15].Next + 1) > 0 )
      {
        for ( i = v13->Next; i; i = i->Next )
        {
          v24 = *((_QWORD *)&i[15].Next + 1);
          if ( !v24 || v24 < 0 )
          {
            v25 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
            if ( v25 + 1 < v25 )
            {
              v25 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
            }
            *((_QWORD *)&i[15].Next + 1) = v25;
          }
        }
      }
      else
      {
        v18 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
        if ( v18 + 1 < v18 )
        {
          v18 = _InterlockedExchangeAdd(&dword_140122E68, 1u);
        }
        do
        {
          if ( (__int64)p_Next[31] <= 0 )
          {
            v19 = v18++;
            p_Next[31] = v19;
          }
          p_Next = (_QWORD *)*p_Next;
        }
        while ( p_Next );
      }
    }
    *((_BYTE *)&v13[12].Next + 8) = *(_BYTE *)(a1 + 40);
    v20 = *(_DWORD *)(a1 + 44);
    if ( (v20 & 2) != 0 )
    {
      v9 = (v20 & 1) == 0;
      v21 = v13 + 35;
      if ( v9 )
      {
        v21 = v13 + 24;
      }
      v13[1].Next = v21;
      v21->Next = 0LL;
      *((_WORD *)&v13[1].Next->Next + 4) = *(_WORD *)(a1 + 42);
      *((_WORD *)&v13[1].Next->Next + 5) = *(_WORD *)(a1 + 42);
      if ( *(_WORD *)(a1 + 42) >= (unsigned __int16)v4 )
      {
        *((_WORD *)&v13[1].Next->Next + 5) -= v4;
        return v13;
      }
    }
    if ( !(_WORD)v4 )
    {
      return v13;
    }
    v27 = *(_DWORD *)(a1 + 36);
    if ( (v4 & 7) == 0 && (v6 & 7) == 0 )
    {
      Next = v13[1].Next;
      v29 = v13[23].Next;
      v30 = *((_DWORD *)&v13[2].Next[2].Next + 3);
      if ( (v30 & 2) == 0 )
      {
        goto LABEL_47;
      }
      v31 = v13 + 35;
      if ( (v30 & 1) == 0 )
      {
        v31 = v13 + 24;
      }
      if ( Next != v31 || *((_WORD *)&Next->Next + 5) < (unsigned __int16)v4 )
      {
LABEL_47:
        v32 = *((_WORD *)&v13[3].Next + 4) + v4;
        *((_WORD *)&v13[3].Next + 4) = v32;
        if ( v32 <= ndisMaxCachedNblContextSize )
        {
          if ( v32 <= *((_WORD *)&v13[3].Next + 5) )
          {
            v32 = *((_WORD *)&v13[3].Next + 5);
          }
          *((_WORD *)&v13[3].Next + 5) = v32;
        }
      }
      if ( Next )
      {
        v42 = *((_WORD *)&Next->Next + 5);
        if ( v42 >= (unsigned __int16)v4 )
        {
          *((_WORD *)&Next->Next + 5) = v42 - v4;
LABEL_75:
          *((_DWORD *)&v13[8].Next + 2) |= 0x400u;
          return v13;
        }
      }
      if ( v29 && *((_WORD *)&v29->Next + 4) >= (unsigned __int16)v4 )
      {
        *((_WORD *)&v29->Next + 5) -= v4;
        v29->Next = v13[1].Next;
        result = v13;
        *((_DWORD *)&v13[8].Next + 2) |= 0x400u;
        v13[1].Next = v29;
        v13[23].Next = 0LL;
        return result;
      }
      v51 = v6 + v4;
      if ( *((unsigned __int16 *)&v13[3].Next + 4) <= ndisMaxCachedNblContextSize )
      {
        if ( v29 )
        {
          v13[23].Next = 0LL;
          ExFreePoolWithTag(v29, 0);
        }
        if ( v51 <= v4 + *((unsigned __int16 *)&v13[3].Next + 5) - *((unsigned __int16 *)&v13[3].Next + 4) )
        {
          v51 = v4 + *((_WORD *)&v13[3].Next + 5) - *((_WORD *)&v13[3].Next + 4);
        }
        if ( v51 > v4 + (unsigned int)v6 )
        {
          v27 = 1668170830;
        }
      }
      v52 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v51 + 16LL, v27);
      if ( v52 )
      {
        *((_WORD *)&v52->Next + 4) = v51;
        *((_WORD *)&v52->Next + 5) = v51 - v4;
        v52->Next = v13[1].Next;
        v13[1].Next = v52;
        goto LABEL_75;
      }
      *((_WORD *)&v13[3].Next + 4) -= v4;
    }
    v33 = (__int64)v13[1].Next;
    v34 = v13[2].Next;
    if ( v33 && (*(_DWORD *)(&v13[8].Next + 1) & 0x400) != 0 )
    {
      NdisFreeNetBufferListContext((PNET_BUFFER_LIST)v13, *(_WORD *)(v33 + 8) - *(_WORD *)(v33 + 10));
    }
    *((_DWORD *)&v13[8].Next + 2) &= ~0x100u;
    if ( ((unsigned __int64)v13[14].Next & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      LOBYTE(v33) = 1;
      WfpNblInfoCleanup((__int64)v13, v33);
    }
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v13, 0LL, 4u, 0LL, 0);
    }
    v35 = (unsigned int *)&v13[-2];
    if ( (HIDWORD(v34->Next) & 1) != 0 )
    {
      if ( (unsigned __int64)v13 < 0x20 )
      {
        ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)v13, 0LL);
      }
      ExFreePoolWithTag(v35, 0);
      return 0LL;
    }
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v36 = (unsigned __int64)v35[6] << 8;
      v37 = (char *)&v34[24] + v36;
      if ( !v37[216] )
      {
        ndisPplLazyInitializeLookaside((PLOOKASIDE_LIST_EX)((char *)&v34[24] + v36), (__int64)&v34[8]);
      }
      if ( *((_DWORD *)&v13[-1].Next + 2) == KeGetPcr()->Prcb.Number )
      {
        v38 = (_SLIST_HEADER *)*((_QWORD *)v37 + 24);
      }
      else
      {
        v38 = (_SLIST_HEADER *)*((_QWORD *)v37 + 25);
      }
      _InterlockedIncrement((volatile signed __int32 *)v37 + 7);
      if ( ExQueryDepthSList(v38) < *((_WORD *)v37 + 8) )
      {
        v41 = v38;
LABEL_69:
        ExpInterlockedPushEntrySList(v41, v13);
        return 0LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)v37 + 8);
    }
    v39 = v34 + 8;
    _InterlockedIncrement((volatile signed __int32 *)&v39[1].Next + 3);
    v40 = (USHORT)v39[1].Next;
    if ( ExQueryDepthSList((PSLIST_HEADER)v39) >= v40 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v39[2]);
      (*((void (__fastcall **)(PSLIST_ENTRY, _SLIST_ENTRY *))&v39[3].Next + 1))(v13, v39);
      return 0LL;
    }
    v41 = (_SLIST_HEADER *)v39;
    goto LABEL_69;
  }
  return 0LL;
}
