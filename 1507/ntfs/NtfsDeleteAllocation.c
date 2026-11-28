/*
 * XREFs of NtfsDeleteAllocation @ 0x1C00AFCC4
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsSetSparse @ 0x1C00E7B34 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C01E1048 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C01E3294 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0005B14 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsNumberOfRunsInRange @ 0x1C00068C4 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006970 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 */

char __fastcall NtfsDeleteAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  unsigned int *QuadPart; // r12
  __int64 v8; // rbx
  LONG HighPart; // eax
  __int64 v10; // r14
  unsigned int v13; // r15d
  LARGE_INTEGER AllocationSize; // rdx
  LARGE_INTEGER v15; // rax
  char result; // al
  __int64 v17; // r8
  char v18; // al
  __int64 v19; // r12
  LARGE_INTEGER v20; // rdx
  ULONG v21; // r8d
  ULONG v22; // [rsp+58h] [rbp-41h] BYREF
  int v23[2]; // [rsp+60h] [rbp-39h] BYREF
  ULONG v24; // [rsp+68h] [rbp-31h] BYREF
  unsigned int *v25; // [rsp+70h] [rbp-29h]
  int v26[2]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v27; // [rsp+80h] [rbp-19h] BYREF
  LONGLONG v28; // [rsp+88h] [rbp-11h] BYREF
  LONGLONG v29; // [rsp+90h] [rbp-9h] BYREF
  __int64 v30; // [rsp+98h] [rbp-1h] BYREF
  int v31[2]; // [rsp+A0h] [rbp+7h]
  char v33; // [rsp+F8h] [rbp+5Fh]
  __int64 v34; // [rsp+100h] [rbp+67h]

  v34 = a4;
  QuadPart = (unsigned int *)a3[7].FileSize.QuadPart;
  v8 = 0LL;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a4;
  v33 = 0;
  v25 = QuadPart;
  v13 = 1;
  if ( HighPart )
  {
    v13 = (HighPart + QuadPart[116]) >> QuadPart[118];
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -v13 & (unsigned __int64)((int)(v13 - 1) + a4);
      v34 = v10;
    }
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  AllocationSize = a3[20].AllocationSize;
  if ( AllocationSize.QuadPart && (*(_DWORD *)(a3[7].AllocationSize.QuadPart + 4) & 4) == 0 )
  {
    if ( v10 < *(_QWORD *)(AllocationSize.QuadPart + 64) )
      *(_QWORD *)(AllocationSize.QuadPart + 64) = v10;
    v15 = a3[20].AllocationSize;
    if ( a5 > *(_QWORD *)(v15.QuadPart + 72) )
      *(_QWORD *)(v15.QuadPart + 72) = a5;
  }
  do
  {
    if ( !a3[1].AllocationSize.HighPart || !a7 )
      goto LABEL_10;
    if ( v8 )
    {
      if ( v33 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 68260);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 68260LL);
      }
    }
    else
    {
      v8 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = (a3[1].AllocationSize.QuadPart >> *((_BYTE *)QuadPart + 472)) - 1;
      v33 = 1;
      a6 = 1;
    }
    v8 -= QuadPart[96];
    if ( v8 >= v10 )
    {
      if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = -v13 & (unsigned __int64)((int)(v13 - 1) + v8);
    }
    else
    {
LABEL_10:
      v8 = v10;
    }
    NtfsPreloadAllocation(a1, (int)a3);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16], (LONGLONG *)v26, &v29)
      && NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v26, 0LL, 0LL, 0LL, 0LL, &v27, &v24)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v27, 0, (LONGLONG *)v26, &v29, &v28)
      && *(__int64 *)v26 < v8 )
    {
      v8 = *(_QWORD *)v26;
      if ( *(__int64 *)v26 >= v10 )
      {
        if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v8 = -v13 & (*(_QWORD *)v26 + (int)(v13 - 1));
      }
      else
      {
        v8 = v10;
      }
    }
    *(_QWORD *)v31 = a5;
    do
    {
      result = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v8, 0LL, 0LL, 0LL, 0LL, &v27, &v24);
      if ( !result )
      {
        QuadPart = v25;
        if ( a3 != *((struct _CC_FILE_SIZES **)v25 + 11) )
          break;
      }
      v22 = -1;
      v17 = v8;
      *(_QWORD *)v23 = v8;
      if ( a7 )
      {
        v18 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v31, 0LL, 0LL, 0LL, 0LL, &v30, &v22);
        v19 = v30;
        if ( !v18 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v30, &v22);
        if ( v27 == v19 && v22 - v24 <= 0x80 )
        {
          v17 = *(_QWORD *)v23;
        }
        else
        {
          if ( v22 < 0x80 )
            v21 = 0;
          else
            v21 = v22 - 128;
          v22 = v21;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v30, v21, (LONGLONG *)v23, &v29, &v28);
          v33 = 1;
          v17 = -v13 & *(_QWORD *)v23;
          a6 = 1;
          *(_QWORD *)v23 = v17;
        }
      }
      QuadPart = v25;
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = a3[7].AllocationSize;
        v28 = (v17 << *((_BYTE *)v25 + 472)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v20.QuadPart + 200) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, v20.LowPart, 0);
            LODWORD(v17) = v23[0];
          }
        }
      }
      NtfsDeleteAllocationInternal(a1, (int)a3, v17, a5, a6);
      if ( v33 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_QWORD *)v31 = *(_QWORD *)v23 - 1LL;
      }
      result = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = (char)a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
      }
    }
    while ( *(_QWORD *)v23 != v8 );
    v10 = v34;
  }
  while ( v8 != v34 );
  return result;
}
