/*
 * XREFs of NtfsCommonClose @ 0x1C00C8E30
 * Callers:
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFreeReadContext @ 0x1C00F3EF8 (NtOfsFreeReadContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupFailedTransaction @ 0x1C018F61C (NtfsCleanupFailedTransaction.c)
 *     TxfDeleteTxfFo @ 0x1C01AEDD4 (TxfDeleteTxfFo.c)
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _SLIST_ENTRY **a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  char v12; // r14
  char v13; // r15
  char v14; // bl
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  _SLIST_ENTRY *v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rcx
  BOOLEAN v22; // r12
  __int64 v23; // r15
  __int64 v24; // rcx
  int v25; // ecx
  char v26; // r14
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // rdx
  _SLIST_ENTRY *Next; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  _SLIST_ENTRY *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  _SLIST_ENTRY *v36; // rcx
  _SLIST_ENTRY *v37; // rcx
  _SLIST_ENTRY *v38; // r12
  void *v39; // rcx
  void *v40; // rcx
  __int64 v41; // rax
  _SLIST_ENTRY *v42; // r12
  void *v43; // rcx
  _SLIST_ENTRY *v44; // r12
  __int64 v45; // r15
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v47; // rcx
  _QWORD *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  __int64 *v52; // rdx
  _QWORD *v53; // rdx
  struct _ERESOURCE *v54; // rcx
  int v56; // eax
  void *v57; // rcx
  int v58; // r8d
  char v59; // [rsp+41h] [rbp-87h]
  char v60; // [rsp+42h] [rbp-86h] BYREF
  char v61; // [rsp+43h] [rbp-85h]
  unsigned __int32 v62; // [rsp+44h] [rbp-84h]
  char v63; // [rsp+48h] [rbp-80h]
  char v64; // [rsp+49h] [rbp-7Fh]
  __int64 v65; // [rsp+50h] [rbp-78h]
  __int64 v66; // [rsp+58h] [rbp-70h]
  __int64 v67; // [rsp+60h] [rbp-68h]
  __int64 v68; // [rsp+68h] [rbp-60h]

  v59 = 0;
  v60 = 0;
  v12 = 9;
  v13 = 0;
  v63 = 0;
  v62 = 0;
  if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
    v12 = 11;
  while ( 1 )
  {
    v14 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 259LL;
        v58 = 525448;
        goto LABEL_167;
      }
      v59 = 1;
    }
    else
    {
      while ( *(_DWORD *)(a1 + 256) )
      {
        v57 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
        if ( v57 )
        {
          CcUnpinData(v57);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2176), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v58 = 525455;
          goto LABEL_167;
        }
        return 259LL;
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v12) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2176));
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 259LL;
      v58 = 525485;
LABEL_167:
      NtfsStatusTraceAndDebugInternal(0LL, 259, v58);
      return 259LL;
    }
    v61 = 1;
    v15 = *(_DWORD *)(a2 + 496);
    if ( (v15 & 0x10000) != 0
      || (*(_BYTE *)(a4 + 4) & 2) != 0
      || (v15 & 0x80000) == 0
      || !*(_WORD *)(a3 + 172)
      || (v15 & 0x1000040) != 0 )
    {
      goto LABEL_9;
    }
    v14 = 1;
    NtfsReleaseFcb(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v12) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2176));
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 259LL;
      v58 = 525528;
      goto LABEL_167;
    }
    v61 = 1;
    v56 = *(_DWORD *)(a2 + 496);
    if ( (v56 & 0x80000) == 0 || !*(_WORD *)(a3 + 172) || (v56 & 0x1000040) != 0 )
      v14 = 0;
LABEL_9:
    if ( v59 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    ExReleaseResourceLite((PERESOURCE)(a4 + 2176));
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( !*(_QWORD *)(a3 + 264) )
    goto LABEL_18;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v16 = *(_QWORD *)(a3 + 264);
  if ( v16 && *(_DWORD *)(v16 + 248) )
  {
    v13 = 1;
    v63 = 1;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  if ( *(_DWORD *)(a3 + 20) )
    goto LABEL_18;
  v17 = *(_QWORD *)(a3 + 296);
  if ( v17 )
  {
    if ( *(_QWORD *)(v17 + 24) )
      goto LABEL_18;
  }
  if ( !v13
    || (*(_BYTE *)(a4 + 4) & 2) != 0
    || (*(_DWORD *)(a2 + 496) & 0x1010000) != 0
    || (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    goto LABEL_18;
  }
  v45 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a3, v45, 1);
    v45 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 60) == 128 )
    {
      v47 = (SECTION_OBJECT_POINTERS *)(NextChildScb[34] + 16LL);
      if ( v47->DataSectionObject )
      {
        if ( !MmCanFileBeTruncated(v47, &NtfsLarge0) )
          break;
      }
    }
  }
  if ( v45 )
  {
LABEL_18:
    if ( v14 )
    {
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      v18 = a2;
      *(_DWORD *)(a2 + 496) &= ~0x80000u;
      if ( v62 == 259 )
        goto LABEL_131;
    }
    else
    {
      v18 = a2;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v18 = a2;
    }
    if ( a6 )
    {
      v19 = *a5;
      v20 = *(_QWORD *)(v18 + 168);
      v67 = v20;
      v66 = 0LL;
      if ( v19 )
      {
        if ( (*(_DWORD *)(&v19->Next + 1) & 1) != 0 )
        {
LABEL_25:
          if ( v19 )
            *((_DWORD *)&v19->Next + 2) &= ~1u;
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 64LL)) )
            v22 = 0;
          else
            v22 = NtfsAcquireResourceShared(v21, v20, 1u);
          v23 = a6 - 16;
          v18 = a2;
          v24 = *(_QWORD *)(a2 + 512);
          v65 = v24;
          if ( v24 )
          {
            v66 = *(_QWORD *)(v24 + 64);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v66 + 136), 1u);
            v24 = v65;
            v18 = a2;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 64), 0xFFFFFFFF) == 1
            && a6 != *(_QWORD *)(v18 + 272) + 16LL )
          {
            if ( (*(_DWORD *)(v23 + 68) & 1) != 0 )
            {
              *(_WORD *)v23 = 0;
            }
            else
            {
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
              v24 = v65;
              v18 = a2;
            }
            if ( v24 )
            {
              v53 = *(_QWORD **)(v24 + 112);
              if ( v53 && *v53 == v23 )
              {
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v53);
                *(_QWORD *)(v65 + 112) = 0LL;
              }
              v18 = a2;
            }
          }
          if ( v66 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v66 + 136));
            v18 = a2;
          }
          if ( v22 )
          {
            if ( *(_WORD *)v67 == 1794 )
              v54 = (struct _ERESOURCE *)(*(_QWORD *)(v67 + 96) + 64LL);
            else
              v54 = *(struct _ERESOURCE **)(v67 + 8);
            ExReleaseResourceLite(v54);
            v18 = a2;
          }
        }
      }
      else if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
      {
        goto LABEL_25;
      }
    }
    v25 = *(_DWORD *)(a3 + 4);
    v26 = (v25 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(&(*a5)->Next + 1) & 4) != 0 || (v25 & 0x40000000) != 0);
    v64 = v26;
    if ( *a5 )
    {
      v27 = *((_QWORD *)&(*a5)[4].Next + 1);
      v68 = v27;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      if ( *((_QWORD *)&(*a5)[4].Next + 1) )
      {
        v28 = (__int64)(&(*a5)[3].Next + 1);
        v29 = *(_QWORD *)v28;
        Next = (*a5)[4].Next;
        if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 || Next->Next != (_SLIST_ENTRY *)v28 )
          __fastfail(3u);
        Next->Next = (_SLIST_ENTRY *)v29;
        *(_QWORD *)(v29 + 8) = Next;
        *((_QWORD *)&(*a5)[4].Next + 1) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v33 = *a5;
      if ( LOWORD((*a5)->Next) == 1800 )
      {
        v39 = (void *)*((_QWORD *)&v33[9].Next + 1);
        if ( v39 )
        {
          if ( (HIDWORD(v33->Next) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v39, v31, v32);
          else
            ExFreePoolWithTag(v39, 0);
          *((_QWORD *)&(*a5)[9].Next + 1) = 0LL;
          HIDWORD((*a5)->Next) &= ~0x1000000u;
        }
        v40 = (void *)*((_QWORD *)&(*a5)[10].Next + 1);
        if ( v40 )
          ExFreePoolWithTag(v40, 0);
        v41 = *((_QWORD *)&(*a5)[8].Next + 1);
        if ( v41 )
        {
          v43 = *(void **)(v41 + 96);
          if ( v43 != (void *)(v41 + 112) )
            ExFreePoolWithTag(v43, 0);
          v44 = (_SLIST_ENTRY *)*((_QWORD *)&(*a5)[8].Next + 1);
          ++unk_1C0075B1C;
          if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= unk_1C0075B10 )
          {
            ++unk_1C0075B20;
            unk_1C0075B38(v44);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v44);
          }
        }
      }
      if ( (HIDWORD((*a5)->Next) & 0x4000) != 0 )
        ExFreePoolWithTag(*((PVOID *)&(*a5)[1].Next + 1), 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v34 = (__int64)(&(*a5)[2].Next + 1);
      v35 = *(_QWORD *)v34;
      v36 = (*a5)[3].Next;
      if ( *(_QWORD *)(*(_QWORD *)v34 + 8LL) != v34 || v36->Next != (_SLIST_ENTRY *)v34 )
        __fastfail(3u);
      v36->Next = (_SLIST_ENTRY *)v35;
      *(_QWORD *)(v35 + 8) = v36;
      (*a5)[3].Next = (_SLIST_ENTRY *)2989;
      *((_QWORD *)&(*a5)[2].Next + 1) = 2989LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      if ( (*a5)[5].Next )
        TxfDeleteTxfFo(*(_QWORD *)(a3 + 280));
      v37 = *a5;
      if ( *a5 == (_SLIST_ENTRY *)(a3 + 904) || v37 == (_SLIST_ENTRY *)(a3 + 1032) )
      {
        LOWORD(v37->Next) = 0;
      }
      else if ( LOWORD(v37->Next) == 1800 )
      {
        LOWORD(v37->Next) = 0;
        v42 = *a5;
        ++dword_1C007625C;
        if ( ExQueryDepthSList(&NtfsCcbLookasideList) >= (unsigned __int16)word_1C0076250 )
        {
          ++dword_1C0076260;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0076278)(v42);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, v42);
        }
      }
      else
      {
        LOWORD(v37->Next) = 0;
        v38 = *a5;
        ++dword_1C00761DC;
        if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) >= (unsigned __int16)word_1C00761D0 )
        {
          ++dword_1C00761E0;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00761F8)(v38);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, v38);
        }
      }
      *a5 = 0LL;
      v18 = a2;
    }
    else
    {
      LODWORD(v27) = 0;
      v68 = 0LL;
    }
    NtfsDecrementCloseCounts(a1, v18, v27, v26, a8, 0, &v60);
    if ( a9 )
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 4848));
    goto LABEL_131;
  }
  if ( (v12 & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v48 = (_QWORD *)(a1 + 112);
      v49 = a3 + 72;
      if ( (_QWORD *)*v48 == v48 )
        break;
      if ( v49 == *v48 )
      {
        v50 = *(_QWORD *)v49;
        v51 = *(_QWORD **)(a3 + 80);
        if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) != v49 || *v51 != v49 )
          __fastfail(3u);
        *v51 = v50;
        *(_QWORD *)(v50 + 8) = v51;
        *(_QWORD *)v49 = 0LL;
      }
      else
      {
        NtfsReleaseFcb(a1, *v48 - 72LL);
      }
    }
    if ( !*(_QWORD *)v49 )
    {
      v52 = *(__int64 **)(a1 + 120);
      *(_QWORD *)v49 = a1 + 112;
      *(_QWORD *)(a3 + 80) = v52;
      if ( *v52 != a1 + 112 )
        __fastfail(3u);
      *v52 = v49;
      *(_QWORD *)(a1 + 120) = v49;
    }
    goto LABEL_18;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 525642);
  v62 = 259;
LABEL_131:
  if ( !v60 && v61 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v59 )
    NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)a4);
  else
    ExReleaseResourceLite((PERESOURCE)(a4 + 2176));
  if ( v62 != 259 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v62 )
        NtfsStatusTraceAndDebugInternal(a1, v62, 525918);
    }
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v62, 1u, 1);
  }
  return v62;
}
