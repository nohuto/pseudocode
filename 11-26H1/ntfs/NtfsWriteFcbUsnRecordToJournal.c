/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal @ 0x14016B540
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     FsLibRangeTrackBufferExtents @ 0x140292108 (FsLibRangeTrackBufferExtents.c)
 */

void __fastcall NtfsWriteFcbUsnRecordToJournal(__int64 a1, __int64 a2, int *Src, __int64 a4, __int64 a5, __int64 a6)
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
  __int64 v23; // r8
  unsigned int v24; // eax
  unsigned __int64 v25; // rcx
  unsigned int v26; // eax
  void *v27; // rcx
  int v28; // eax
  int v29; // r9d
  unsigned int *v30; // r8
  void *Srca; // [rsp+20h] [rbp-128h]
  unsigned int *Entry; // [rsp+58h] [rbp-F0h]
  __int64 v33; // [rsp+68h] [rbp-E0h]
  __int64 v34; // [rsp+70h] [rbp-D8h]
  int *v35; // [rsp+80h] [rbp-C8h]
  unsigned int *v36; // [rsp+80h] [rbp-C8h]
  PVOID v37[19]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v38; // [rsp+158h] [rbp+10h] BYREF
  int *v39; // [rsp+160h] [rbp+18h]

  v39 = Src;
  v38 = a2;
  memset(v37, 0, 0x58uLL);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x80000) == 0 )
    return;
  v10 = Src[10] < 0;
  if ( !*(_QWORD *)(a4 + 496) )
    NtfsSnapshotScb(a1, a4);
  v11 = *(_QWORD *)(a4 + 32);
  v33 = v11;
  v12 = 4096 - (v11 & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    Entry = 0LL;
    v34 = *(_QWORD *)(a6 + 16);
    if ( !v34 )
      v34 = *(_QWORD *)(a5 + 48);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v13 = v34;
    if ( !v34
      || (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 8008LL) & 1) == 0
      || (v15 = *(_DWORD *)(v34 + 144), (v15 & 5) == 0)
      || (v15 & 2) != 0 )
    {
      v14 = 0LL;
      goto LABEL_45;
    }
    v16 = (unsigned int *)ExAllocateFromLookasideListEx(&NtfsRangeTrackLocalStructLookasideList);
    v14 = v16;
    Entry = v16;
    if ( v16 )
    {
      *((_QWORD *)v16 + 18) = 0LL;
      *((_QWORD *)v16 + 17) = v34;
      v17 = (int *)(v16 + 2);
      v35 = v17;
      if ( *(_QWORD *)(v34 + 136) )
      {
        v22 = v14 + 18;
        v36 = v14 + 18;
        v14[18] = 0;
        *((_WORD *)v14 + 38) = 1;
        *v14 = 80;
        *v17 = 0;
        *((_QWORD *)v14 + 10) = 0LL;
        *((_QWORD *)v14 + 11) = -*(_QWORD *)(*(_QWORD *)(a2 + 96) + 8016LL) & (*(_QWORD *)(*(_QWORD *)(a2 + 96) + 8016LL)
                                                                             + *(_QWORD *)(v34 + 136)
                                                                             - 1LL);
        PoolWithTag = v14 + 4;
        *((_QWORD *)v14 + 18) = v14 + 4;
      }
      else
      {
        *((_OWORD *)v14 + 6) = 0LL;
        *((_OWORD *)v14 + 7) = 0LL;
        *((_QWORD *)v14 + 16) = 0LL;
        *((_QWORD *)v14 + 13) = 1LL;
        v18 = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), v14 + 4, 64LL);
        *v35 = v18;
        if ( v18 != -1073741789 && v18 < 0 )
        {
          v14 = Entry;
          goto LABEL_32;
        }
        v14 = Entry;
        v19 = *Entry;
        if ( !*Entry && !v18 )
          goto LABEL_32;
        v36 = Entry + 18;
        if ( Entry[18] == 1 )
        {
          v20 = FsLibRangeTrackBufferExtents(*((_QWORD *)Entry + 17), Entry + 4, 80LL);
          v14 = Entry;
          Entry[2] = v20;
          if ( v20 < 0 || !*((_QWORD *)Entry + 10) && *((_QWORD *)Entry + 11) == -1LL )
            goto LABEL_32;
          PoolWithTag = Entry + 4;
          *((_QWORD *)Entry + 18) = Entry + 4;
          v22 = Entry + 18;
        }
        else
        {
          if ( v19 > 0x1000 )
            v19 = 4096;
          Entry[1] = v19;
          PoolWithTag = ExAllocatePoolWithTag(PoolType, v19, 0x5546744Eu);
          v14 = Entry;
          *((_QWORD *)Entry + 18) = PoolWithTag;
          v22 = Entry + 18;
          v36 = Entry + 18;
          if ( !PoolWithTag )
            goto LABEL_32;
        }
      }
      if ( v12 < 0x50 )
      {
        *(_QWORD *)(a1 + 16) |= 0x80000uLL;
        NtOfsPutData(a1, a4, -1, v12, 0LL);
        *(_QWORD *)(a1 + 16) &= ~0x80000uLL;
        v33 += v12;
        v12 = 0;
        v14 = Entry;
        PoolWithTag = (PVOID)*((_QWORD *)Entry + 18);
        v22 = v36;
      }
      if ( *v22 )
      {
        v23 = v14[1];
        if ( v12 && (unsigned int)v23 >= v12 )
          v23 = v12;
        v24 = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), PoolWithTag, v23);
        v14 = Entry;
        Entry[2] = v24;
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
        *(_QWORD *)(*((_QWORD *)v14 + 18) + 40LL) = v33;
        *(_WORD *)(*((_QWORD *)v14 + 18) + 62LL) = 16;
        *(_QWORD *)(a1 + 16) |= 0x80000uLL;
        NtOfsPutData(a1, a4, -1, *v14, *((void **)v14 + 18));
        v25 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFF7FFFFuLL;
        *(_QWORD *)(a1 + 16) = v25;
        v14 = Entry;
        v33 += *Entry;
        v12 = 4096 - (v33 & 0xFFF);
        if ( !Entry[2] )
          break;
        if ( v12 < 0x50 )
        {
          *(_QWORD *)(a1 + 16) = v25 | 0x80000;
          NtOfsPutData(a1, a4, -1, v12, 0LL);
          *(_QWORD *)(a1 + 16) &= ~0x80000uLL;
          v33 += v12;
          v14 = Entry;
        }
        v26 = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), *((_QWORD *)v14 + 18), v14[1]);
        v14 = Entry;
        Entry[2] = v26;
      }
    }
LABEL_32:
    v13 = v34;
LABEL_45:
    if ( v14 )
    {
      *(_QWORD *)(a6 + 16) = v13;
      *(_DWORD *)(v13 + 144) |= 0x10u;
      *(_DWORD *)(v13 + 144) |= 0x20u;
      if ( v13 == *(_QWORD *)(a5 + 48) )
        *(_QWORD *)(a5 + 48) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v27 = Entry;
    if ( Entry )
    {
      v30 = (unsigned int *)*((_QWORD *)Entry + 18);
      if ( v30 && v30 != Entry + 4 )
      {
        ExFreePoolWithTag(*((PVOID *)Entry + 18), 0);
        v27 = Entry;
      }
      ExFreeToLookasideListEx(&NtfsRangeTrackLocalStructLookasideList, v27);
      v11 = v33;
    }
    else
    {
      v11 = v33;
    }
  }
  if ( v12 < *Src )
  {
    *(_QWORD *)(a1 + 16) |= 0x80000uLL;
    NtOfsPutData(a1, a4, -1, v12, 0LL);
    *(_QWORD *)(a1 + 16) &= ~0x80000uLL;
    v11 = v12 + v33;
    v33 = v11;
  }
  *((_QWORD *)Src + 3) = v11;
  *((_QWORD *)Src + 4) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a1 + 16) |= 0x80000uLL;
  NtOfsPutData(a1, a4, -1, *Src, Src);
  *(_QWORD *)(a1 + 16) &= ~0x80000uLL;
  if ( (Src[10] & 0x200) == 0 )
  {
    v28 = *(_DWORD *)(a2 + 4);
    if ( (v28 & 1) == 0 )
    {
      if ( (v28 & 0x800) == 0 )
        NtfsGrowStandardInformation(a1, a2);
      if ( Src[10] < 0 )
      {
        v38 = v33;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v37) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2824823, v29, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B1A77LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2B1A77u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 2824823LL);
        }
        LODWORD(Srca) = 8;
        NtfsChangeAttributeValue(a1, a2, 64, (int)&v38, (SIZE_T)Srca, 0, 0, 0, 0, v37);
      }
    }
  }
  if ( v10 )
  {
    if ( v37[2] )
    {
      CcUnpinData(v37[2]);
      v37[2] = 0LL;
    }
    if ( v37[5] )
    {
      CcUnpinData(v37[5]);
      v37[5] = 0LL;
    }
    if ( v37[9] )
      CcUnpinData(v37[9]);
  }
}
