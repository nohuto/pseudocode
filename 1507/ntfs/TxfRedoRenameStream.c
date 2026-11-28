/*
 * XREFs of TxfRedoRenameStream @ 0x1C01D1774
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01616D8 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C018FA58 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01C369C (TxfCloseHandlesForTransaction.c)
 */

void __fastcall TxfRedoRenameStream(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v7; // rax
  WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  const CLFS_LSN *v11; // r14
  unsigned int i; // ecx
  const CLFS_LSN *v13; // rdx
  __int64 v14; // rsi
  char v15; // r12
  __int64 v16; // rdi
  __int64 ullOffset; // rdx
  char v18; // r13
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  __int64 v28; // rcx
  unsigned __int16 v29; // ax
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-168h]
  char v32; // [rsp+71h] [rbp-117h] BYREF
  char v33; // [rsp+72h] [rbp-116h]
  __int64 v34; // [rsp+78h] [rbp-110h] BYREF
  NTSTATUS v35; // [rsp+80h] [rbp-108h]
  int v36[2]; // [rsp+88h] [rbp-100h] BYREF
  unsigned int v37; // [rsp+90h] [rbp-F8h]
  int v38[2]; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-E8h] BYREF
  CLFS_LSN plsn1; // [rsp+A8h] [rbp-E0h] BYREF
  UNICODE_STRING v41; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-C0h] BYREF
  __int16 v44; // [rsp+D0h] [rbp-B8h]
  __int16 v45; // [rsp+D2h] [rbp-B6h]
  __int64 v46; // [rsp+D8h] [rbp-B0h]
  __int64 v47; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v48[19]; // [rsp+F0h] [rbp-98h] BYREF

  v42 = 0LL;
  *(_QWORD *)v36 = 0LL;
  *(_QWORD *)v38 = 0LL;
  v34 = 0LL;
  v43 = 0LL;
  v32 = 0;
  v33 = 0;
  memset(v48, 0, 0x58uLL);
  v45 = 2 * *(_WORD *)(a3 + 96);
  v44 = v45;
  if ( v45 )
    v7 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v7 = 0LL;
  v46 = v7;
  v41.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v41.Length = v41.MaximumLength;
  if ( v41.MaximumLength )
    v8 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v8 = 0LL;
  v41.Buffer = v8;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v32,
              &v47,
              &v39) >= 0 )
  {
    NtfsDecodeFileObject(a1, v39, (__int64)&v42, v36, (__int64)v38, (__int64)&v43, 1);
    v11 = *(const CLFS_LSN **)v36;
    if ( !*(_QWORD *)(*(_QWORD *)v36 + 104LL) )
    {
      NtfsAcquireExclusiveFcb(a1, *(__int64 *)v36, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)v11, 0);
      NtfsReleaseFcb(a1, (__int64)v11);
    }
    NtfsAcquirePagingResourceExclusive(v10, (__int64)v11, 1u);
    for ( i = 0; ; ++i )
    {
      v37 = i;
      if ( i >= 2 )
        break;
      v13 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v13 || v13 == v11 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v11;
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
    v14 = *(_QWORD *)v38;
    if ( (*(_DWORD *)(*(_QWORD *)v38 + 496LL) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3233042);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, v36[0], 3233042LL);
    }
    plsn1 = v11[27];
    if ( ClfsLsnLess(v11 + 27, v11 + 29) )
      plsn1 = v11[29];
    if ( ClfsLsnLess(&plsn1, a4) && !v32 )
    {
      NtfsFlushFcb(a1, (__int64)v11, 0);
      v15 = NtfsLookupInFileRecord(a1, (__int64)v11, &v11[1], *(_DWORD *)(a3 + 108), &v41, 0LL, 1, 0LL, 0, (__int64)v48);
      v35 = NtOfsCreateAttributeEx(a1, (__int64)v11, &v41, 128, 1, 0, (PSLIST_ENTRY *)&v34);
      if ( v35 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v35, 3233110);
        NtfsRaiseStatusInternal(a1, v35, 0, v36[0], 3233110LL);
      }
      v16 = v34;
      if ( *(_QWORD *)(v34 + 32) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3233126);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v36[0], 3233126LL);
      }
      ullOffset = v11[25].ullOffset;
      if ( ullOffset )
        NtfsAcquireQuotaControl(a1, ullOffset);
      NtfsSnapshotScb(a1, v14);
      NtfsSnapshotScb(a1, v16);
      if ( *(_WORD *)(v14 + 248) && *(_WORD *)(v16 + 248) )
        v18 = v33;
      else
        v18 = 1;
      v19 = 0LL;
      if ( *(_QWORD *)(v16 + 24) )
      {
        if ( (*(_DWORD *)(v16 + 184) & 8) != 0 )
        {
          if ( !v15 )
          {
            NtfsCleanupAttributeContext(0LL, v48);
            memset(v48, 0, 0x58uLL);
          }
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v16 + 168),
                  (_DWORD *)(*(_QWORD *)(v16 + 168) + 8LL),
                  *(_DWORD *)(v16 + 240),
                  (PCUNICODE_STRING)(v16 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v48)
            && (*(_DWORD *)(v16 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(
              a1,
              2u,
              3233174,
              v20,
              (_DWORD *)(*(_QWORD *)(v16 + 168) + 8LL),
              *(_QWORD *)(v16 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315596LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3233174);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v16 + 168) + 8, *(_QWORD *)(v16 + 168), 3233174LL);
          }
          if ( !*(_BYTE *)(v48[0] + 8) )
            NtfsConvertToNonresident(a1, (__int64)v11, v48[0], 1, v48);
        }
        if ( !*(_QWORD *)(v16 + 264) )
          NtfsCreateInternalAttributeStream(a1, v16, 0, 0, (__int64)&unk_1C004E1C0, 0LL);
        NtfsDeleteAllocation(
          a1,
          *(_FILE_OBJECT **)(v16 + 264),
          (struct _CC_FILE_SIZES *)v16,
          0LL,
          0x7FFFFFFFFFFFFFFFLL,
          1,
          1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsCleanupAttributeContext(v19, v48);
      v21 = *(_QWORD *)(v14 + 512);
      if ( v21 )
        NtfsGrowNameBuffer((const void **)(v21 + 8), *(_WORD *)(v16 + 248));
      v22 = *(_QWORD *)(v16 + 512);
      if ( v22 )
        NtfsGrowNameBuffer((const void **)(v22 + 8), *(_WORD *)(v14 + 248));
      NtfsRenameAttributePriv(a1, v14, v16, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v14 + 444));
      if ( !a4 || (v25 = 1, (v11->offset.cidContainer & 0x100000) != 0) )
        v25 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, (__int64)v11, v23, v24, v31, 0, v25, a4, a4, 0LL, 0LL, 0LL, 0LL);
      NtfsCommitCurrentTransaction(a1);
      *(_DWORD *)(v39 + 80) |= 0x1000u;
      if ( v18 )
        NtfsUpdateDefaultDataScb(v14, v16);
      v26 = *(_QWORD *)(v14 + 512);
      if ( v26 )
      {
        v27 = *(_WORD *)(v14 + 248);
        if ( v27 )
          memmove(*(void **)(v26 + 16), *(const void **)(v14 + 256), v27);
        *(_WORD *)(*(_QWORD *)(v14 + 512) + 8LL) = *(_WORD *)(v14 + 248);
      }
      v28 = *(_QWORD *)(v16 + 512);
      if ( v28 )
      {
        v29 = *(_WORD *)(v16 + 248);
        if ( v29 )
          memmove(*(void **)(v28 + 16), *(const void **)(v16 + 256), v29);
        *(_WORD *)(*(_QWORD *)(v16 + 512) + 8LL) = *(_WORD *)(v16 + 248);
      }
      NtfsDecrementCloseCounts(a1, v16, 0, 1, 0, 1, 0LL);
      *(_QWORD *)(v16 + 448) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
      *(_QWORD *)(v16 + 32) = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 3233301);
      v30 = v34;
      *(_QWORD *)(v34 + 40) = 0LL;
      *(_DWORD *)(v30 + 240) = 0;
      *(_DWORD *)(v30 + 496) |= 0x40u;
      NtfsTeardownStructures(a1, v30, 0LL, 0, 0LL);
      NtfsReleaseAllResources(a1);
      TxfCloseHandlesForTransaction(a1, a2, 0);
      v34 = 0LL;
    }
  }
  NtfsCleanupAttributeContext(v9, v48);
}
