/*
 * XREFs of TxfSavepointProcessing @ 0x14018DA10
 * Callers:
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x140033F80 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfMakeTxfFcbLarge @ 0x14016FD78 (TxfMakeTxfFcbLarge.c)
 *     TxfLoadVscbFileSizes @ 0x14018D954 (TxfLoadVscbFileSizes.c)
 *     TxfLogFcbInfoRecord @ 0x1401968FC (TxfLogFcbInfoRecord.c)
 */

__int64 __fastcall TxfSavepointProcessing(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v10; // r13
  __int64 v13; // rsi
  unsigned int v14; // ebx
  char v15; // r12
  __int64 v16; // rax
  char v17; // al
  int v18; // eax
  int v19; // r15d
  unsigned int v20; // r8d
  char v21; // al
  __int64 i; // r15
  __int64 v23; // rax
  __int64 v24; // r13
  int v25; // eax
  __int64 v26; // rcx
  int v29; // [rsp+80h] [rbp+18h]

  v29 = a3;
  v10 = a3;
  v13 = *(_QWORD *)(a3 + 328);
  v14 = 0;
  v15 = 0;
  if ( !a7 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v15 = 1;
  }
  if ( a6 )
  {
    v16 = *(_QWORD *)(a6 + 32);
    if ( v16 )
    {
      if ( (*(_DWORD *)(v16 + 4) & 0x8000) != 0 )
      {
        if ( !a1 || (v21 = *(_BYTE *)(a1 + 32), v21 != 18) && v21 != 5 )
        {
          v14 = -1072103384;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_63;
          v20 = 2628741;
          goto LABEL_39;
        }
      }
    }
  }
  if ( a8 )
  {
    if ( a1 )
    {
      v17 = *(_BYTE *)(a1 + 32);
      if ( v17 != 5 && v17 != 18 && (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x400) != 0 )
      {
        if ( a5 && (*(_DWORD *)(a5 + 4) & 2) != 0
          || a4 && (*(_DWORD *)(a4 + 512) & 0x40) != 0
          || (*(_DWORD *)(v13 + 4) & 0x800000) != 0 )
        {
          v14 = -1072103391;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_63;
          v20 = 2628779;
          goto LABEL_39;
        }
        if ( a6 && a4 && *(_DWORD *)(a4 + 256) == 128 && *(_QWORD *)(a6 + 40) != *(_QWORD *)(a4 + 288) + 16LL )
        {
          v14 = -1072103384;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_63;
          v20 = 2628792;
LABEL_39:
          NtfsStatusTraceAndDebugInternal(0LL, v14, v20);
          goto LABEL_63;
        }
      }
    }
  }
  if ( !a9 )
    goto LABEL_63;
  if ( *(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) != *(_QWORD *)(v13 + 24) + 320LL )
  {
    TxfMakeTxfFcbLarge(v13);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL),
           (const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL))
      || ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL)) )
    {
      if ( !a1 )
        goto LABEL_47;
      TxfLogFcbInfoRecord(a1, a2, v10, 1, 0, 0LL);
      for ( i = *(_QWORD *)(*(_QWORD *)(v10 + 328) + 32LL); i; i = *(_QWORD *)(i + 72) )
      {
        v23 = TxfCurrentWritableVersion(i, 1, 0);
        if ( v23 && (*(_DWORD *)(v23 + 8) & 1) == 0 )
          _InterlockedAnd((volatile signed __int32 *)(v23 + 8), 0xFFFFFEFF);
      }
      *(_QWORD *)(*(_QWORD *)(v13 + 48) + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL);
      *(_DWORD *)(v13 + 4) &= ~0x20000u;
    }
    if ( ClfsLsnEqual(
           (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL),
           (const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL))
      && a4
      && *(_DWORD *)(a4 + 256) == 128 )
    {
      v24 = TxfCurrentWritableVersion(*(_QWORD *)(a4 + 528), 1, 0);
      v25 = *(_DWORD *)(v24 + 8);
      if ( (v25 & 0x100) == 0 )
      {
        if ( (v25 & 2) == 0 )
          goto LABEL_63;
        if ( !a1 )
          goto LABEL_47;
        TxfLogCurrentAttrSizesUndo(a1, a2, a4, 0);
        TxfLoadVscbFileSizes(a1, v24, a4);
        _InterlockedAnd((volatile signed __int32 *)(v24 + 8), 0xFFFFFFFB);
        _InterlockedOr((volatile signed __int32 *)(v24 + 8), 0x100u);
      }
      LODWORD(v10) = v29;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x400) != 0 )
  {
    v18 = *(_DWORD *)(v13 + 4);
    if ( (v18 & 0x100) == 0 )
    {
      if ( (v18 & 0x8000) != 0 )
      {
        v19 = a2;
      }
      else
      {
        if ( !a1 )
          goto LABEL_47;
        v19 = a2;
        TxfLogFcbInfoRecord(a1, a2, v10, 1, 0, 0LL);
      }
      if ( a4 )
      {
        v26 = *(_QWORD *)(a4 + 528);
        if ( (*(_DWORD *)(v26 + 24) & 8) == 0
          && *(_DWORD *)(a4 + 256) == 128
          && (*(_DWORD *)(TxfCurrentWritableVersion(v26, 1, 0) + 8) & 4) == 0 )
        {
          if ( a1 )
          {
            TxfLogCurrentAttrSizesUndo(a1, v19, a4, 1);
            goto LABEL_63;
          }
LABEL_47:
          v14 = -1073741608;
        }
      }
    }
  }
LABEL_63:
  if ( v15 )
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  return v14;
}
