/*
 * XREFs of TxfResetRm @ 0x14010408C
 * Callers:
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x140053B20 (NtfsAcquireExclusiveVcbMounted.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     TxfClearDir @ 0x140103938 (TxfClearDir.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     TxfReadTxfEpoch @ 0x1401C0B28 (TxfReadTxfEpoch.c)
 *     NtfsIsIndexEmpty @ 0x140246328 (NtfsIsIndexEmpty.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r12
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // r8
  char v9; // si
  __int64 v10; // rax
  int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // r14
  void *v14; // r11
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // r15d
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  char v29; // al
  __int64 v30; // rdx
  int v32; // [rsp+20h] [rbp-128h]
  __int64 v33; // [rsp+74h] [rbp-D4h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-C8h] BYREF
  HANDLE v35; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD v38[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v5 = *(_QWORD *)(a1 + 104);
  v38[12] = v5;
  v36 = 0LL;
  v37 = 0LL;
  v33 = 0LL;
  Handle = 0LL;
  v35 = 0LL;
  v6 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v6 + 6248) )
    v7 = *(_QWORD *)(v6 + 6232);
  else
    v7 = *(_QWORD *)(a2 + 96);
  memset(v38, 0, 0x58uLL);
  *(_DWORD *)(a1 + 436) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v5, v8);
  v9 = 1;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v11 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v10, (__int64)&v37);
    v13 = v37;
    if ( !v37 )
    {
      HIDWORD(v33) = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x3703B4u);
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v12, v37, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            v11,
                            &NtfsFileNameIndex,
                            (__int64)v14,
                            (char)v14,
                            v14,
                            (_DWORD)v14,
                            (__int64)v38) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, v38[0], v16);
      NtfsSetCcFileSizes(*(_QWORD *)(v13 + 280), v13, v13 + 24);
    }
    NtfsCleanupAttributeContext(v15, v38);
    memset(v38, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v38) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v38[0]) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 184), 0);
        NtfsReleaseVcb(a1, v5);
        NtfsCleanupAttributeContext(v18, v38);
        memset(v38, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v7, v13, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v5, v19);
        NtfsAcquireExclusiveScbEx(a1, v13, 0);
      }
      *(_DWORD *)(a1 + 436) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v17, v38);
    memset(v38, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v13, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v13, 0LL, 0, 0, 0, 0LL);
    v37 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v20 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v21 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v20, (__int64)&v36);
    v22 = v36;
    NtfsIncrementCloseCounts(v23, v36, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v38) )
    {
      NtfsUpdateScbFromAttribute(a1, v22, v38[0], v25);
      NtfsSetCcFileSizes(*(_QWORD *)(v22 + 280), v22, v22 + 24);
    }
    NtfsCleanupAttributeContext(v24, v38);
    memset(v38, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v38)
      && !(unsigned __int8)NtfsIsIndexEmpty(v38[0]) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 184), 0);
      NtfsReleaseVcb(a1, v5);
      NtfsCleanupAttributeContext(v27, v38);
      memset(v38, 0, 0x58uLL);
      TxfClearDir((_DWORD *)a1, v7, v22, &v35);
      NtfsAcquireExclusiveVcbMounted(a1, v5, v28);
      NtfsAcquireExclusiveScbEx(a1, v22, 0);
    }
    NtfsCleanupAttributeContext(v26, v38);
    memset(v38, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v22, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v22, 0LL, 0, 0, 0, 0LL);
    v36 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), 0LL, 0);
  v29 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 184), &v33);
  v30 = *(_QWORD *)(a3 + 184);
  if ( v29 )
  {
    TxfClearTxfDataAttribute(a1, v30);
    TxfAddTxfDataAttribute(a1, 1, 0, 0LL);
    LODWORD(v33) = v33 + 1;
    TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 184), v32, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, (__int64)&v33);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v33;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v30, 0);
  }
  NtfsReleaseVcb(a1, v5);
  v9 = 0;
  *(_OWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v12, v38);
  if ( v9 )
    NtfsReleaseVcb(a1, v5);
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v35 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v35);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 436) &= ~0x400000u;
  return HIDWORD(v33);
}
