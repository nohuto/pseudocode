/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal
 * Callers:
 *     NtfsWriteUsnJournalChanges
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     FsLibRangeTrackBufferExtents
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsGrowStandardInformation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsPutData
 */

void __fastcall NtfsWriteFcbUsnRecordToJournal(_QWORD *a1, __int64 a2, int *Src, __int64 a4, __int64 a5, __int64 a6)
{
  bool v10; // si
  __int64 v11; // rcx
  unsigned int v12; // r14d
  __int64 v13; // rdx
  unsigned int *v14; // r9
  int v15; // eax
  unsigned int *v16; // rax
  int *v17; // rax
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // eax
  PVOID PoolWithTag; // rax
  unsigned int *v22; // r8
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned __int64 v26; // rcx
  unsigned int v27; // eax
  void *v28; // rcx
  int v29; // eax
  __int64 v30; // r9
  unsigned int *v31; // r8
  void *Srca; // [rsp+20h] [rbp-128h]
  void *Srcb; // [rsp+20h] [rbp-128h]
  void *Srcc; // [rsp+20h] [rbp-128h]
  unsigned int *Entry; // [rsp+58h] [rbp-F0h]
  __int64 v36; // [rsp+68h] [rbp-E0h]
  __int64 v37; // [rsp+70h] [rbp-D8h]
  int *v38; // [rsp+80h] [rbp-C8h]
  unsigned int *v39; // [rsp+80h] [rbp-C8h]
  unsigned int *v40; // [rsp+90h] [rbp-B8h]
  PVOID v41[19]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v42; // [rsp+158h] [rbp+10h] BYREF
  int *v43; // [rsp+160h] [rbp+18h]

  v43 = Src;
  v42 = a2;
  memset(v41, 0, 0x58uLL);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x80000) == 0 )
  {
    return;
  }
  v10 = Src[10] < 0;
  if ( !*(_QWORD *)(a4 + 496) )
  {
    NtfsSnapshotScb(a1, a4);
  }
  v11 = *(_QWORD *)(a4 + 32);
  v36 = v11;
  v12 = 4096 - (v11 & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    Entry = 0LL;
    v37 = *(_QWORD *)(a6 + 16);
    if ( !v37 )
    {
      v37 = *(_QWORD *)(a5 + 48);
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v13 = v37;
    if ( !v37
      || (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 8008LL) & 1) == 0
      || (v15 = *(_DWORD *)(v37 + 144), (v15 & 5) == 0)
      || (v15 & 2) != 0 )
    {
      v14 = 0LL;
      goto LABEL_46;
    }
    v16 = (unsigned int *)ExAllocateFromLookasideListEx(&NtfsRangeTrackLocalStructLookasideList);
    v14 = v16;
    Entry = v16;
    if ( v16 )
    {
      *((_QWORD *)v16 + 18) = 0LL;
      *((_QWORD *)v16 + 17) = v37;
      v17 = (int *)(v16 + 2);
      v38 = v17;
      if ( *(_QWORD *)(v37 + 136) )
      {
        v22 = v14 + 18;
        v39 = v14 + 18;
        v14[18] = 0;
        *((_WORD *)v14 + 38) = 1;
        *v14 = 80;
        *v17 = 0;
        *((_QWORD *)v14 + 10) = 0LL;
        *((_QWORD *)v14 + 11) = -*(_QWORD *)(*(_QWORD *)(a2 + 96) + 8016LL) & (*(_QWORD *)(*(_QWORD *)(a2 + 96) + 8016LL)
                                                                             + *(_QWORD *)(v37 + 136)
                                                                             - 1LL);
        PoolWithTag = v14 + 4;
        *((_QWORD *)v14 + 18) = v14 + 4;
        v40 = v14 + 24;
      }
      else
      {
        v40 = v14 + 24;
        *((_OWORD *)v14 + 6) = 0LL;
        *((_OWORD *)v14 + 7) = 0LL;
        *((_QWORD *)v14 + 16) = 0LL;
        *((_QWORD *)v14 + 13) = 1LL;
        v18 = FsLibRangeTrackBufferExtents(
                *((unsigned int **)v14 + 17),
                (__int64)(v14 + 4),
                0x40u,
                (int)v14,
                (__int64)Srca,
                (__int64)(v14 + 24),
                v14);
        *v38 = v18;
        if ( v18 != -1073741789 && v18 < 0 )
        {
          v14 = Entry;
          goto LABEL_33;
        }
        v14 = Entry;
        v19 = *Entry;
        if ( !*Entry && !v18 )
        {
          goto LABEL_33;
        }
        v39 = Entry + 18;
        if ( Entry[18] == 1 )
        {
          v20 = FsLibRangeTrackBufferExtents(
                  *((unsigned int **)Entry + 17),
                  (__int64)(Entry + 4),
                  0x50u,
                  (int)Entry,
                  (__int64)Srca,
                  (__int64)(Entry + 24),
                  Entry);
          v14 = Entry;
          Entry[2] = v20;
          if ( v20 < 0 || !*((_QWORD *)Entry + 10) && *((_QWORD *)Entry + 11) == -1LL )
          {
            goto LABEL_33;
          }
          PoolWithTag = Entry + 4;
          *((_QWORD *)Entry + 18) = Entry + 4;
          v22 = Entry + 18;
        }
        else
        {
          if ( v19 > 0x1000 )
          {
            v19 = 4096;
          }
          Entry[1] = v19;
          PoolWithTag = ExAllocatePoolWithTag(PoolType, v19, 'UFtN');
          v14 = Entry;
          *((_QWORD *)Entry + 18) = PoolWithTag;
          v40 = Entry + 24;
          v22 = Entry + 18;
          v39 = Entry + 18;
          if ( !PoolWithTag )
          {
            goto LABEL_33;
          }
        }
      }
      if ( v12 < 0x50 )
      {
        a1[2] |= 0x80000uLL;
        NtOfsPutData((__int64)a1, a4, -1LL, v12, 0LL);
        a1[2] &= ~0x80000uLL;
        v36 += v12;
        v12 = 0;
        v14 = Entry;
        PoolWithTag = (PVOID)*((_QWORD *)Entry + 18);
        v22 = v39;
      }
      if ( *v22 )
      {
        v23 = v14[1];
        if ( v12 )
        {
          if ( v23 >= v12 )
          {
            v23 = v12;
          }
          v24 = (__int64)(v14 + 24);
        }
        else
        {
          v24 = (__int64)v40;
        }
        v25 = FsLibRangeTrackBufferExtents(
                *((unsigned int **)v14 + 17),
                (__int64)PoolWithTag,
                v23,
                (int)v14,
                (__int64)Srca,
                v24,
                v14);
        v14 = Entry;
        Entry[2] = v25;
      }
      *(_WORD *)(*((_QWORD *)v14 + 18) + 4LL) = 4;
      *(_WORD *)(*((_QWORD *)v14 + 18) + 6LL) = 0;
      *(_DWORD *)(*((_QWORD *)v14 + 18) + 48LL) = Src[10];
      *(_DWORD *)(*((_QWORD *)v14 + 18) + 52LL) = Src[11];
      *(_QWORD *)(*((_QWORD *)v14 + 18) + 16LL) = 0LL;
      *(_QWORD *)(*((_QWORD *)v14 + 18) + 8LL) = *((_QWORD *)Src + 1);
      *(_QWORD *)(*((_QWORD *)v14 + 18) + 32LL) = 0LL;
      *(_QWORD *)(*((_QWORD *)v14 + 18) + 24LL) = *((_QWORD *)Src + 2);
      while ( (v14[2] & 0x80000000) == 0 )
      {
        **((_DWORD **)v14 + 18) = *v14;
        *(_QWORD *)(*((_QWORD *)v14 + 18) + 40LL) = v36;
        *(_WORD *)(*((_QWORD *)v14 + 18) + 62LL) = 16;
        a1[2] |= 0x80000uLL;
        NtOfsPutData((__int64)a1, a4, -1LL, *v14, *((char **)v14 + 18));
        v26 = a1[2] & 0xFFFFFFFFFFF7FFFFuLL;
        a1[2] = v26;
        v14 = Entry;
        v36 += *Entry;
        v12 = 4096 - (v36 & 0xFFF);
        if ( !Entry[2] )
        {
          break;
        }
        if ( v12 < 0x50 )
        {
          a1[2] = v26 | 0x80000;
          NtOfsPutData((__int64)a1, a4, -1LL, v12, 0LL);
          a1[2] &= ~0x80000uLL;
          v36 += v12;
          v14 = Entry;
        }
        v27 = FsLibRangeTrackBufferExtents(
                *((unsigned int **)v14 + 17),
                *((_QWORD *)v14 + 18),
                v14[1],
                (int)v14,
                (__int64)Srcb,
                (__int64)(v14 + 24),
                v14);
        v14 = Entry;
        Entry[2] = v27;
      }
    }
LABEL_33:
    v13 = v37;
LABEL_46:
    if ( v14 )
    {
      *(_QWORD *)(a6 + 16) = v13;
      *(_DWORD *)(v13 + 144) |= 0x10u;
      *(_DWORD *)(v13 + 144) |= 0x20u;
      if ( v13 == *(_QWORD *)(a5 + 48) )
      {
        *(_QWORD *)(a5 + 48) = 0LL;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v28 = Entry;
    if ( Entry )
    {
      v31 = (unsigned int *)*((_QWORD *)Entry + 18);
      if ( v31 && v31 != Entry + 4 )
      {
        ExFreePoolWithTag(*((PVOID *)Entry + 18), 0);
        v28 = Entry;
      }
      ExFreeToLookasideListEx(&NtfsRangeTrackLocalStructLookasideList, v28);
      v11 = v36;
    }
    else
    {
      v11 = v36;
    }
  }
  if ( v12 < *Src )
  {
    a1[2] |= 0x80000uLL;
    NtOfsPutData((__int64)a1, a4, -1LL, v12, 0LL);
    a1[2] &= ~0x80000uLL;
    v11 = v12 + v36;
    v36 = v11;
  }
  *((_QWORD *)Src + 3) = v11;
  *((_QWORD *)Src + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  a1[2] |= 0x80000uLL;
  NtOfsPutData((__int64)a1, a4, -1LL, *Src, (char *)Src);
  a1[2] &= ~0x80000uLL;
  if ( (Src[10] & 0x200) == 0 )
  {
    v29 = *(_DWORD *)(a2 + 4);
    if ( (v29 & 1) == 0 )
    {
      if ( (v29 & 0x800) == 0 )
      {
        NtfsGrowStandardInformation((__int64)a1, a2);
      }
      if ( Src[10] < 0 )
      {
        v42 = v36;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                (CLFS_LSN *)a2,
                (_DWORD *)(a2 + 8),
                16LL,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v41) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA3002B1A77LL, v30, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0xA3002B1A77LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2B1A77u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2824823LL);
        }
        LODWORD(Srcc) = 8;
        NtfsChangeAttributeValue(a1, (LARGE_INTEGER *)a2, 0x40u, &v42, (SIZE_T)Srcc, 0, 0, 0, 0, v41);
      }
    }
  }
  if ( v10 )
  {
    if ( v41[2] )
    {
      CcUnpinData(v41[2]);
      v41[2] = 0LL;
    }
    if ( v41[5] )
    {
      CcUnpinData(v41[5]);
      v41[5] = 0LL;
    }
    if ( v41[9] )
    {
      CcUnpinData(v41[9]);
    }
  }
}
