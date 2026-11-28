/*
 * XREFs of TxfInitializeTxfDir @ 0x1401C0E78
 * Callers:
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 *     NtfsIsIndexEmpty @ 0x140246328 (NtfsIsIndexEmpty.c)
 *     TxfAddTxfAttributeToTxfDirectory @ 0x14027E328 (TxfAddTxfAttributeToTxfDirectory.c)
 */

void __fastcall TxfInitializeTxfDir(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  int v6; // r12d
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int *v18; // rax
  __int64 *v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24[12]; // [rsp+C8h] [rbp-F8h] BYREF
  _OWORD v25[3]; // [rsp+128h] [rbp-98h] BYREF
  __int64 v26; // [rsp+158h] [rbp-68h]
  __int128 v27; // [rsp+160h] [rbp-60h] BYREF

  v6 = a3;
  v27 = 0LL;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6248) )
  {
    v10 = *(_QWORD *)(v9 + 6232);
    if ( !v10 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v10 = a2[12];
  }
  memset(v24, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  v12 = NtfsInitializeFileInDirectory(
          (__int64)a1,
          v10,
          0LL,
          (const void **)L"\b\n",
          1,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6248LL),
          v6,
          0);
  if ( !v12 )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v11, &txftxfdir_c529, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330219u);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        3222863878LL,
        (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        3342873LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000001, 0x33021Du);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      3221225473LL,
      (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
      *(_QWORD *)(v10 + 184),
      3342877LL);
  }
  memset(v25, 0, sizeof(v25));
  v26 = 0LL;
  if ( TxfReadTxfDataAttribute((__int64)a1, v12, (__int64)v25)
    && HIDWORD(v25[0]) != *(_DWORD *)(*(_QWORD *)(v12 + 320) + 584LL) )
  {
    TxfClearTxfDataAttribute((__int64)a1, v12);
    TxfAddTxfAttributeToTxfDirectory(a1, a2, v12);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((__int64)a1, (__int64 *)v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(v16, *v13, a2 == *(_QWORD **)(a2[2] + 6248LL), 0);
    v18 = (int *)(v12 + 176);
    if ( (_BYTE)v6 )
    {
      *(_DWORD *)(v12 + 176) = *v18 | 0x80000000;
      NtfsUpdateStandardInformation((__int64)a1, v12, 0LL);
    }
    else if ( *v18 >= 0 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v17, &txftxfdir_c615, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33026Fu);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, (__int64 *)(v12 + 8), v12, 3342959LL);
    }
    v19 = (__int64 *)(v12 + 8);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v12,
            (_DWORD *)(v12 + 8),
            144,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            0,
            (__int64)v24) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v20, &txftxfdir_c668, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3302A5u);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, (__int64 *)(v12 + 8), v12, 3343013LL);
    }
    if ( !(unsigned __int8)NtfsIsIndexEmpty(v24[0]) )
    {
      a1[109] |= 0x2000u;
      if ( a5 )
      {
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v21, &txftxfdir_c650, "TxfInitializeTxfDir", a2, a2 + 84);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330292u);
        NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, v19, v12, 3342994LL);
      }
    }
    if ( NtfsLookupInFileRecord((__int64)a1, v12, v19, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v13, v24[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 280), *v13, (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v22, v24);
    memset(v24, 0, 0x58uLL);
  }
  if ( !TxfReadTxfDataAttribute((__int64)a1, v12, (__int64)&v27) )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v14, &txftxfdir_c730, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 738, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3302E3u);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, (__int64 *)(v12 + 8), v12, 3343075LL);
    }
    goto LABEL_15;
  }
  if ( (DWORD2(v27) & 0xFFFFFFFD) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v14, &txftxfdir_c765, "TxfInitializeTxfDir", a2, a2 + 84);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 773, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330306u);
    NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, (__int64 *)(v12 + 8), v12, 3343110LL);
  }
  if ( !DWORD2(v27) )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6248LL) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v14, &txftxfdir_c785, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 793, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33031Au);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, (__int64 *)(v12 + 8), v12, 3343130LL);
    }
LABEL_15:
    TxfAddTxfAttributeToTxfDirectory(a1, a2, v12);
    NtfsCleanupAttributeContext(v15, v24);
    memset(v24, 0, 0x58uLL);
  }
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream((__int64)a1, *v13, 1, 2u, 0LL, 0LL);
    NtfsDecrementCloseCounts((int)a1, *v13, 0LL, a2 == *(_QWORD **)(a2[2] + 6248LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 656) )
    NtfsBuildNormalizedNameWithTxfIsolation(
      (__int64)a1,
      *(_QWORD *)(*v13 + 184),
      *v13,
      0,
      0LL,
      0LL,
      (_OWORD *)(*v13 + 656));
  if ( a1[7] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsDeleteInternalAttributeStream((__int64)a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v23, v24);
}
