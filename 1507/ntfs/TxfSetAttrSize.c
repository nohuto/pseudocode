/*
 * XREFs of TxfSetAttrSize @ 0x1C01B508C
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 *     TxfCollapseWriteEntries @ 0x1C0047FDC (TxfCollapseWriteEntries.c)
 *     TxfComputeFileIdentityLength @ 0x1C0048078 (TxfComputeFileIdentityLength.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01ABACC (TxfChargeQuotaToTxfFcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01C3E2C (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfSetAttrSize(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int a6)
{
  __int64 v10; // r12
  __int64 v11; // r8
  LONGLONG v12; // r13
  NTSTATUS appended; // ebx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // r15
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  unsigned int v19; // ebx
  CLFS_LSN *PoolWithTag; // rsi
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // r9
  unsigned int v24; // ebx
  unsigned __int16 v25; // r15
  _QWORD *v26; // rdi
  __int64 v27; // r8
  int plsnPrevious; // [rsp+20h] [rbp-118h]
  _WORD v31[2]; // [rsp+74h] [rbp-C4h] BYREF
  int v32; // [rsp+78h] [rbp-C0h] BYREF
  NTSTATUS Status; // [rsp+7Ch] [rbp-BCh]
  CLFS_LSN plsn2; // [rsp+80h] [rbp-B8h] BYREF
  int v35; // [rsp+88h] [rbp-B0h]
  CLFS_LSN *v36; // [rsp+90h] [rbp-A8h]
  _QWORD *v37; // [rsp+98h] [rbp-A0h]
  __int64 v38; // [rsp+A0h] [rbp-98h]
  LONGLONG rgcbReservation[3]; // [rsp+A8h] [rbp-90h] BYREF
  CLFS_LSN *v40; // [rsp+C0h] [rbp-78h] BYREF
  unsigned int v41; // [rsp+C8h] [rbp-70h]
  char v42[32]; // [rsp+D0h] [rbp-68h] BYREF

  v38 = a3;
  v10 = *(_QWORD *)(a1 + 360);
  v36 = 0LL;
  v32 = 176;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  rgcbReservation[1] = v12;
  v37 = 0LL;
  if ( !v12 )
  {
    appended = -1073741595;
    goto LABEL_37;
  }
  NtfsFlushFcb(a1, *(_QWORD *)(a2 + 168), 0);
  if ( a6 && a4 )
  {
    v15 = 1;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 24LL) )
    {
      if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0
        || (v14 = *(_QWORD *)(a2 + 512)) == 0
        || (*(_DWORD *)(v14 + 24) & 0x800) == 0 )
      {
        v15 = 0;
      }
    }
    v16 = a5;
    appended = TxfLogPriorToWrite(a1, a3, v12, a5, *(_QWORD *)(a2 + 32) - a5, 0LL, v15, 0);
    Status = appended;
    if ( appended )
      goto LABEL_37;
    TxfFlushUndoPriorToDiskWrite(a1, a3, a5, *(_QWORD *)(a2 + 32) - a5);
  }
  else
  {
    v16 = a5;
  }
  v35 = 176;
  v17 = TxfComputeFileIdentityLength(a1, *(_QWORD *)(a2 + 168), a2) + 176;
  v35 = v17;
  v18 = *(_WORD *)(a2 + 248);
  if ( v18 )
  {
    v17 += v18;
    v35 = v17;
  }
  v19 = v17;
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag((POOL_TYPE)17, v17, 0x30667854u);
  v36 = PoolWithTag;
  memset(PoolWithTag, 0, v19);
  v40 = PoolWithTag;
  v41 = 176;
  v31[0] = 1;
  LOWORD(PoolWithTag->offset.idxRecord) = 2;
  PoolWithTag->offset.cidContainer = 9;
  PoolWithTag[1] = *(CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 288LL);
  PoolWithTag[2] = *(CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 8LL);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v40,
    (unsigned int)v31,
    (unsigned int)&v32,
    (__int64)&PoolWithTag[10],
    *(_QWORD *)(a2 + 168));
  PoolWithTag[12].offset.cidContainer = *(_DWORD *)(a2 + 240);
  TxfAddUnicodeStringToLogRec(
    (unsigned int)&v40,
    (unsigned int)v31,
    (unsigned int)&v32,
    (_DWORD)PoolWithTag + 96,
    a2 + 248);
  PoolWithTag[16] = *(CLFS_LSN *)(a2 + 40);
  if ( v16 < *(_QWORD *)(a2 + 40) )
    PoolWithTag[16].ullOffset = v16;
  PoolWithTag[17].ullOffset = v16;
  PoolWithTag[15] = *(CLFS_LSN *)(v12 + 88);
  PoolWithTag[14] = *(CLFS_LSN *)(v12 + 96);
  if ( a6 )
  {
    if ( a4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4456LL) & 0x10) != 0 )
      {
        v21 = *(_QWORD *)(v12 + 88);
        if ( v16 < v21 )
        {
          if ( v21 >= *(_QWORD *)(a2 + 32) )
            v21 = *(_QWORD *)(a2 + 32);
          v22 = v21 - v16;
          rgcbReservation[2] = v22;
          if ( TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(*(_QWORD *)(v38 + 24) + 168LL), 0LL, v22) )
          {
            WORD1(PoolWithTag[21].ullOffset) |= 8u;
            PoolWithTag[20].ullOffset = v22;
          }
        }
      }
    }
  }
  if ( v16 >= *(_QWORD *)(v12 + 88)
    && (ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
        plsn2.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(*(_QWORD *)(v10 + 208) + 464LL),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart),
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
        PoolWithTag = v36,
        v16 >= *(_QWORD *)(v12 + 88))
    && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 216LL), &plsn2)
    && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 232LL), &plsn2) )
  {
    v24 = v32;
    PoolWithTag[8].offset.idxRecord = v32;
    v25 = v31[0];
  }
  else
  {
    v25 = v31[0];
    v24 = v32;
    plsn2.ullOffset = TxfTransWriteLogArray(v10, (unsigned int)&v40, v31[0], 0, a1, 1, 1, v32, 0LL);
  }
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 168),
    0LL,
    v23,
    plsnPrevious,
    0,
    (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x100000) == 0,
    &plsn2,
    &plsn2,
    0LL,
    0LL,
    0LL,
    0LL);
  v26 = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
  v37 = v26;
  rgcbReservation[0] = v24;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(v10 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               1u,
               rgcbReservation,
               0,
               0LL);
  Status = appended;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( appended < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Status, 2634057);
    ExRaiseStatus(Status);
  }
  TxfCollapseWriteEntries((__int64)v42, v25 - 1, v27, (__int64)&PoolWithTag[v41 / 8]);
  LOWORD(PoolWithTag->offset.idxRecord) = 1;
  PoolWithTag[13] = plsn2;
  memset(v26, 0, 0x20uLL);
  v26[1] = v10;
  *((_BYTE *)v26 + 30) = 4;
  *v26 = PoolWithTag;
  v36 = 0LL;
  v26[2] = *(_QWORD *)(a1 + 376);
  *(_QWORD *)(a1 + 376) = v26;
  v37 = 0LL;
LABEL_37:
  if ( v12 )
    TxfDereferenceTxfVscb(v12, 0, v11, 0);
  return (unsigned int)appended;
}
