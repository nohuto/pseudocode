/*
 * XREFs of NtfsWriteFcbUsnRecordToJournal @ 0x1C00E581C
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00E3400 (NtfsUpdateFileRecordUsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     FsLibRangeTrackBufferExtents @ 0x1C01EAED0 (FsLibRangeTrackBufferExtents.c)
 */

void __fastcall NtfsWriteFcbUsnRecordToJournal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v8; // r13
  __int64 v10; // r14
  unsigned int v11; // esi
  __int64 v12; // rcx
  int v13; // eax
  unsigned int *v14; // rbx
  __int64 v15; // r15
  int v16; // eax
  unsigned int *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  int v20; // eax
  PVOID PoolWithTag; // rax
  __int64 v22; // r8
  unsigned int *v23; // rcx
  char v24; // [rsp+40h] [rbp-C8h]
  __int64 v25; // [rsp+48h] [rbp-C0h]
  _QWORD v26[19]; // [rsp+70h] [rbp-98h] BYREF
  int v28; // [rsp+128h] [rbp+20h]

  v28 = a4;
  v6 = a4;
  v8 = a2;
  v24 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x80000) == 0 )
    return;
  if ( *(int *)(a3 + 40) < 0 )
  {
    memset(v26, 0, 0x58uLL);
    v24 = 1;
  }
  if ( !*(_QWORD *)(v6 + 480) )
    NtfsSnapshotScb(a1, v6);
  v10 = *(_QWORD *)(v6 + 32);
  v25 = v10;
  v11 = 4096 - (*(_DWORD *)(v6 + 32) & 0xFFF);
  if ( a5 && *(int *)(a5 + 248) < 0 )
  {
    v14 = 0LL;
    v15 = *(_QWORD *)(a6 + 16);
    if ( !v15 )
      v15 = *(_QWORD *)(a5 + 48);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    if ( !v15 )
      goto LABEL_53;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 7968LL) & 1) == 0 )
      goto LABEL_53;
    v16 = *(_DWORD *)(v15 + 144);
    if ( (v16 & 5) == 0 )
      goto LABEL_53;
    if ( (v16 & 2) != 0 )
      goto LABEL_53;
    v17 = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList);
    v14 = v17;
    if ( !v17 )
      goto LABEL_53;
    *((_QWORD *)v17 + 18) = 0LL;
    *((_QWORD *)v17 + 17) = v15;
    if ( *(_QWORD *)(v15 + 136) )
    {
      v17[18] = 0;
      *((_WORD *)v17 + 38) = 1;
      *v17 = 80;
      v17[2] = 0;
      *((_QWORD *)v17 + 10) = 0LL;
      *((_QWORD *)v17 + 11) = -*(_QWORD *)(*(_QWORD *)(v8 + 88) + 7976LL) & (*(_QWORD *)(*(_QWORD *)(v8 + 88) + 7976LL)
                                                                           + *(_QWORD *)(v15 + 136)
                                                                           - 1LL);
      *((_QWORD *)v17 + 18) = v17 + 4;
    }
    else
    {
      memset(v17 + 24, 0, 0x28uLL);
      *((_QWORD *)v14 + 13) = 1LL;
      v18 = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), v14 + 4, 64LL);
      v14[2] = v18;
      if ( (int)(v18 + 0x80000000) >= 0 && v18 != -1073741789 )
        goto LABEL_53;
      v19 = *v14;
      if ( !*v14 && !v18 )
        goto LABEL_53;
      if ( v14[18] != 1 )
      {
        if ( v19 > 0x1000 )
          v19 = 4096;
        v14[1] = v19;
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, v19, 0x5546744Eu);
        *((_QWORD *)v14 + 18) = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_53;
        goto LABEL_38;
      }
      v20 = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), v14 + 4, 80LL);
      v14[2] = v20;
      if ( v20 < 0 || !*((_QWORD *)v14 + 10) && *((_QWORD *)v14 + 11) == -1LL )
      {
LABEL_53:
        if ( v14 )
        {
          *(_QWORD *)(a6 + 16) = v15;
          *(_DWORD *)(v15 + 144) |= 0x10u;
          *(_DWORD *)(v15 + 144) |= 0x20u;
          if ( v15 == *(_QWORD *)(a5 + 48) )
            *(_QWORD *)(a5 + 48) = 0LL;
        }
        v8 = a2;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
        if ( v14 )
        {
          v23 = (unsigned int *)*((_QWORD *)v14 + 18);
          if ( v23 && v23 != v14 + 4 )
            ExFreePoolWithTag(v23, 0);
          ExFreeToNPagedLookasideList(&NtfsRangeTrackLocalStructLookasideList, v14);
        }
        LODWORD(v6) = v28;
        goto LABEL_8;
      }
      *((_QWORD *)v14 + 18) = v14 + 4;
    }
LABEL_38:
    if ( v11 < 0x50 )
    {
      *(_DWORD *)(a1 + 12) |= 0x80000u;
      NtOfsPutData(a1, v28, -1, v11, 0LL);
      *(_DWORD *)(a1 + 12) &= ~0x80000u;
      v10 += v11;
      v25 = v10;
      v11 = 0;
    }
    if ( v14[18] )
    {
      if ( v11 )
      {
        v22 = v11;
        if ( v14[1] < v11 )
          v22 = v14[1];
      }
      else
      {
        v22 = v14[1];
      }
      v14[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), *((_QWORD *)v14 + 18), v22);
    }
    *(_WORD *)(*((_QWORD *)v14 + 18) + 4LL) = 4;
    *(_WORD *)(*((_QWORD *)v14 + 18) + 6LL) = 0;
    *(_DWORD *)(*((_QWORD *)v14 + 18) + 48LL) = *(_DWORD *)(a3 + 40);
    *(_DWORD *)(*((_QWORD *)v14 + 18) + 52LL) = *(_DWORD *)(a3 + 44);
    *(_QWORD *)(*((_QWORD *)v14 + 18) + 8LL) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(*((_QWORD *)v14 + 18) + 16LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)v14 + 18) + 24LL) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(*((_QWORD *)v14 + 18) + 32LL) = 0LL;
    while ( (v14[2] & 0x80000000) == 0 )
    {
      **((_DWORD **)v14 + 18) = *v14;
      *(_QWORD *)(*((_QWORD *)v14 + 18) + 40LL) = v10;
      *(_WORD *)(*((_QWORD *)v14 + 18) + 62LL) = 16;
      *(_DWORD *)(a1 + 12) |= 0x80000u;
      NtOfsPutData(a1, v28, -1, *v14, *((_QWORD *)v14 + 18));
      *(_DWORD *)(a1 + 12) &= ~0x80000u;
      v10 += *v14;
      v25 = v10;
      v11 = 4096 - (v10 & 0xFFF);
      if ( !v14[2] )
        break;
      if ( v11 < 0x50 )
      {
        *(_DWORD *)(a1 + 12) |= 0x80000u;
        NtOfsPutData(a1, v28, -1, v11, 0LL);
        *(_DWORD *)(a1 + 12) &= ~0x80000u;
        v10 += v11;
        v25 = v10;
      }
      v14[2] = FsLibRangeTrackBufferExtents(*((_QWORD *)v14 + 17), *((_QWORD *)v14 + 18), v14[1]);
    }
    goto LABEL_53;
  }
LABEL_8:
  if ( v11 < *(_DWORD *)a3 )
  {
    *(_DWORD *)(a1 + 12) |= 0x80000u;
    NtOfsPutData(a1, v6, -1, v11, 0LL);
    *(_DWORD *)(a1 + 12) &= ~0x80000u;
    v10 += v11;
    v25 = v10;
  }
  *(_QWORD *)(a3 + 24) = v10;
  *(_QWORD *)(a3 + 32) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a1 + 12) |= 0x80000u;
  NtOfsPutData(a1, v6, -1, *(_DWORD *)a3, a3);
  *(_DWORD *)(a1 + 12) &= ~0x80000u;
  if ( (*(_DWORD *)(a3 + 40) & 0x200) == 0 )
  {
    v13 = *(_DWORD *)(v8 + 4);
    if ( (v13 & 1) == 0 )
    {
      if ( (v13 & 0x800) == 0 )
        NtfsGrowStandardInformation(a1, v8);
      v12 = 0x80000000LL;
      if ( *(int *)(a3 + 40) < 0 )
        NtfsUpdateFileRecordUsn(a1, v8, v25, (__int64)v26);
    }
  }
  if ( v24 )
    NtfsCleanupAttributeContext(v12, v26);
}
