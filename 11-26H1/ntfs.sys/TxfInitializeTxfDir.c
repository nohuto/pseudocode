/*
 * XREFs of TxfInitializeTxfDir
 * Callers:
 *     TxfFsctlCreateSecondaryRm
 *     TxfStartRm
 * Callees:
 *     McTemplateU0spj_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsIsIndexEmpty
 *     NtfsLookupInFileRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfAddTxfAttributeToTxfDirectory
 *     TxfClearTxfDataAttribute
 *     TxfReadTxfDataAttribute
 */

void __fastcall TxfInitializeTxfDir(__int64 a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  int v6; // r12d
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rcx
  LARGE_INTEGER *v12; // rsi
  __int64 *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  LARGE_INTEGER *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23[12]; // [rsp+C8h] [rbp-F8h] BYREF
  _OWORD v24[3]; // [rsp+128h] [rbp-98h] BYREF
  __int64 v25; // [rsp+158h] [rbp-68h]
  __int128 v26; // [rsp+160h] [rbp-60h] BYREF

  v6 = a3;
  v26 = 0LL;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6248) )
  {
    v10 = *(_QWORD *)(v9 + 6232);
    if ( !v10 )
    {
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v23, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v12 = (LARGE_INTEGER *)NtfsInitializeFileInDirectory(
                           a1,
                           v10,
                           0LL,
                           (const UNICODE_STRING *)L"\b\n",
                           1u,
                           0,
                           0,
                           a2 == *(_QWORD **)(a2[2] + 6248LL),
                           v6,
                           0);
  if ( !v12 )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v11, &txftxfdir_c529, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330219u);
      }
      NtfsRaiseStatusInternal(a1, -1072103418, *(_QWORD *)(v10 + 184) + 8, *(_QWORD *)(v10 + 184), 3342873LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x33021Du);
    }
    NtfsRaiseStatusInternal(a1, -1073741823, *(_QWORD *)(v10 + 184) + 8, *(_QWORD *)(v10 + 184), 3342877LL);
  }
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  if ( TxfReadTxfDataAttribute(a1, (__int64)v12, (__int64)v24) && HIDWORD(v24[0]) != *(_DWORD *)(v12[40].QuadPart + 584) )
  {
    TxfClearTxfDataAttribute(a1, (__int64)v12);
    TxfAddTxfAttributeToTxfDirectory((_DWORD *)a1, (__int64)a2, v12);
    NtfsCheckpointCurrentTransaction(a1);
  }
  v12->HighPart |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((_DWORD *)a1, v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(v16, *v13, a2 == *(_QWORD **)(a2[2] + 6248LL), 0);
    v18 = v12 + 22;
    if ( (_BYTE)v6 )
    {
      v12[22].LowPart = v18->LowPart | 0x80000000;
      NtfsUpdateStandardInformation(a1, (__int64)v12, 0LL);
    }
    else if ( (v18->LowPart & 0x80000000) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v17, &txftxfdir_c615, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x33026Fu);
      }
      NtfsRaiseStatusInternal(a1, -1072103418, (_DWORD)v12 + 8, (int)v12, 3342959LL);
    }
    if ( !NtfsLookupInFileRecord(a1, (__int64)v12, &v12[1], 144LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v23) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v19, &txftxfdir_c668, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x3302A5u);
      }
      NtfsRaiseStatusInternal(a1, -1072103418, (_DWORD)v12 + 8, (int)v12, 3343013LL);
    }
    if ( !NtfsIsIndexEmpty(v23[0]) )
    {
      *(_DWORD *)(a1 + 436) |= 0x2000u;
      if ( a5 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v20, &txftxfdir_c650, "TxfInitializeTxfDir", a2, a2 + 84);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330292u);
        }
        NtfsRaiseStatusInternal(a1, -1072103418, (_DWORD)v12 + 8, (int)v12, 3342994LL);
      }
    }
    if ( NtfsLookupInFileRecord(a1, (__int64)v12, &v12[1], 160LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v23) )
    {
      NtfsUpdateScbFromAttribute(a1, *v13, v23[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 280), *v13, (_CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v21, v23);
    memset(v23, 0, 0x58uLL);
  }
  if ( !TxfReadTxfDataAttribute(a1, (__int64)v12, (__int64)&v26) )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v14, &txftxfdir_c730, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 738, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x3302E3u);
      }
      NtfsRaiseStatusInternal(a1, -1072103418, (_DWORD)v12 + 8, (int)v12, 3343075LL);
    }
    goto LABEL_15;
  }
  if ( (DWORD2(v26) & 0xFFFFFFFD) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v14, &txftxfdir_c765, "TxfInitializeTxfDir", a2, a2 + 84);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 773, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330306u);
    }
    NtfsRaiseStatusInternal(a1, -1072103418, (_DWORD)v12 + 8, (int)v12, 3343110LL);
  }
  if ( !DWORD2(v26) )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6248LL) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v14, &txftxfdir_c785, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 793, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x33031Au);
      }
      NtfsRaiseStatusInternal(a1, -1072103418, (_DWORD)v12 + 8, (int)v12, 3343130LL);
    }
LABEL_15:
    TxfAddTxfAttributeToTxfDirectory((_DWORD *)a1, (__int64)a2, v12);
    NtfsCleanupAttributeContext(v15, v23);
    memset(v23, 0, 0x58uLL);
  }
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream(a1, *v13, 1, 2u, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, *v13, 0LL, a2 == *(_QWORD **)(a2[2] + 6248LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 656) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(
      a1,
      *(_QWORD *)(*v13 + 184),
      *v13,
      0,
      0LL,
      0LL,
      (UNICODE_STRING *)(*v13 + 656));
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsDeleteInternalAttributeStream(a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v22, v23);
}
