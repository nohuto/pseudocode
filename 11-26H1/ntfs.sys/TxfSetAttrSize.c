/*
 * XREFs of TxfSetAttrSize
 * Callers:
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     TxfOverwriteAttribute
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFlushFcb
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfChargeQuotaToTxfFcb
 *     TxfCollapseWriteEntries
 *     TxfComputeFileIdentityLength
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfLogPriorToWrite
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfSetAttrSize(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int a6)
{
  LONGLONG v10; // r12
  __int64 v11; // r8
  __int64 v12; // r13
  int appended; // ebx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // r15
  unsigned int v17; // eax
  int v18; // ecx
  unsigned int v19; // ebx
  CLFS_LSN *PoolWithTag; // r14
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // r9
  unsigned int v24; // ebx
  unsigned __int16 v25; // r15
  _OWORD *v26; // rsi
  __int64 v27; // r8
  int plsnPrevious; // [rsp+20h] [rbp-108h]
  _WORD v30[2]; // [rsp+70h] [rbp-B8h] BYREF
  char v31; // [rsp+74h] [rbp-B4h]
  unsigned int v32; // [rsp+78h] [rbp-B0h] BYREF
  CLFS_LSN plsn2; // [rsp+80h] [rbp-A8h] BYREF
  int v34; // [rsp+88h] [rbp-A0h]
  CLFS_LSN *v35; // [rsp+90h] [rbp-98h]
  _OWORD *v36; // [rsp+98h] [rbp-90h]
  LONGLONG rgcbReservation; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-80h]
  __int64 v39; // [rsp+B0h] [rbp-78h]
  CLFS_WRITE_ENTRY v40; // [rsp+B8h] [rbp-70h] BYREF
  char v41[32]; // [rsp+C8h] [rbp-60h] BYREF

  v31 = a4;
  v38 = a3;
  rgcbReservation = 0LL;
  plsn2.Internal = 0LL;
  v10 = *(_QWORD *)(a1 + 400);
  v35 = 0LL;
  v32 = 176;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 528), 0, 1);
  v39 = v12;
  v36 = 0LL;
  if ( v12 )
  {
    NtfsFlushFcb((_QWORD *)a1, *(_QWORD *)(a2 + 184), 0);
    if ( a6 && a4 )
    {
      v15 = 1;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 24LL) )
      {
        if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0
          || (v14 = *(_QWORD *)(a2 + 528)) == 0
          || (*(_DWORD *)(v14 + 24) & 0x800) == 0 )
        {
          v15 = 0;
        }
      }
      v16 = a5;
      appended = TxfLogPriorToWrite(a1, (PFILE_OBJECT)a3, v12, a5, *(_QWORD *)(a2 + 32) - a5, 0LL, v15, 0);
      if ( appended )
      {
        goto LABEL_43;
      }
      TxfFlushUndoPriorToDiskWrite((_DWORD *)a1, (PFILE_OBJECT)a3, a5, *(_QWORD *)(a2 + 32) - a5);
    }
    else
    {
      v16 = a5;
    }
    v34 = 176;
    v17 = TxfComputeFileIdentityLength(a1, *(_QWORD *)(a2 + 184), a2) + 176;
    v34 = v17;
    v18 = *(unsigned __int16 *)(a2 + 264);
    if ( (_WORD)v18 )
    {
      v17 += v18;
      v34 = v17;
    }
    v19 = v17;
    PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, '0fxT');
    v35 = PoolWithTag;
    memset(PoolWithTag, 0, v19);
    v40.Buffer = PoolWithTag;
    v40.ByteLength = 176;
    v30[0] = 1;
    LOWORD(PoolWithTag->Internal) = 2;
    HIDWORD(PoolWithTag->Internal) = 9;
    PoolWithTag[1].Internal = *(ULONGLONG *)(*(_QWORD *)(a2 + 184) + 312LL);
    PoolWithTag[2].Internal = *(ULONGLONG *)(*(_QWORD *)(a2 + 184) + 8LL);
    TxfAddFileIdentityToLogRec(a1, (__int64)&v40, v30, &v32, (__int64)&PoolWithTag[10], *(_QWORD **)(a2 + 184));
    HIDWORD(PoolWithTag[12].Internal) = *(_DWORD *)(a2 + 256);
    TxfAddUnicodeStringToLogRec((__int64)&v40, v30, &v32, &PoolWithTag[12], (unsigned __int16 *)(a2 + 264));
    PoolWithTag[16].Internal = *(ULONGLONG *)(a2 + 40);
    if ( v16 < *(_QWORD *)(a2 + 40) )
    {
      PoolWithTag[16].Internal = v16;
    }
    PoolWithTag[17].Internal = v16;
    PoolWithTag[15].Internal = *(ULONGLONG *)(v12 + 88);
    PoolWithTag[14].Internal = *(ULONGLONG *)(v12 + 96);
    if ( a6 )
    {
      if ( v31 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4504LL) & 0x10) != 0 )
        {
          v21 = *(_QWORD *)(v12 + 88);
          if ( v16 < v21 )
          {
            v22 = v21 - v16;
            if ( v21 >= *(_QWORD *)(a2 + 32) )
            {
              v22 = *(_QWORD *)(a2 + 32) - v16;
            }
            if ( TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(*(_QWORD *)(v38 + 24) + 184LL), 0LL, v22) )
            {
              WORD1(PoolWithTag[21].Internal) |= 8u;
              PoolWithTag[20].Internal = v22;
            }
          }
        }
      }
    }
    if ( v16 >= *(_QWORD *)(v12 + 88)
      && (ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
          plsn2.Internal = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)(*(_QWORD *)(v10 + 208) + 464LL),
                             NtfsLarge0.QuadPart,
                             NtfsLarge0.QuadPart),
          ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
          v16 >= *(_QWORD *)(v12 + 88))
      && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 184) + 240LL), &plsn2)
      && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 184) + 256LL), &plsn2) )
    {
      v24 = v32;
      LODWORD(PoolWithTag[8].Internal) = v32;
      v25 = v30[0];
    }
    else
    {
      v25 = v30[0];
      v24 = v32;
      plsn2.Internal = TxfTransWriteLogArray(v10, &v40, v30[0], 0, a1, 1, 1, v32, 0LL);
    }
    TxfUpdateTxfDataAttributeMembers(
      (_DWORD *)a1,
      *(LARGE_INTEGER **)(a2 + 184),
      0LL,
      v23,
      plsnPrevious,
      0,
      (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x100000) == 0,
      &plsn2,
      &plsn2,
      0LL,
      0LL,
      0LL,
      0LL);
    v26 = ExAllocateFromLookasideListEx(&TxfCancelLsnLookasideList);
    v36 = v26;
    rgcbReservation = v24;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReserveAndAppendLog(
                 *(PVOID *)(*(_QWORD *)(v10 + 208) + 512LL),
                 0LL,
                 0,
                 0LL,
                 0LL,
                 1u,
                 &rgcbReservation,
                 0,
                 0LL);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)appended < 0xFFFFFFED
        && appended != -1073741802
        && appended != -1073741807
        && (unsigned int)(appended + 2147483643) > 1
        && appended != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, appended, 0x28313Au);
      }
      ExRaiseStatus(appended);
    }
    TxfCollapseWriteEntries((__int64)v41, v25 - 1, v27, (__int64)PoolWithTag + v40.ByteLength);
    LOWORD(PoolWithTag->Internal) = 1;
    PoolWithTag[13].Internal = plsn2.Internal;
    *v26 = 0LL;
    v26[1] = 0LL;
    *((_QWORD *)v26 + 1) = v10;
    *((_BYTE *)v26 + 30) = 4;
    *(_QWORD *)v26 = PoolWithTag;
    v35 = 0LL;
    *((_QWORD *)v26 + 2) = *(_QWORD *)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v26;
    v36 = 0LL;
  }
  else
  {
    appended = -1073741595;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E5, 0x283021u);
    }
  }
LABEL_43:
  if ( v12 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v12, 0, v11, 0);
  }
  return (unsigned int)appended;
}
