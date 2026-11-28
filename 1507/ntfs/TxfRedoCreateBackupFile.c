/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C01CF2E4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C0115070 (TxfReadTxfDataAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(_DWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // r15
  __int64 v21; // r8
  __int64 v22; // r9
  BOOL v23; // eax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  PERESOURCE *v26; // rcx
  int v27; // [rsp+20h] [rbp-118h]
  char v28; // [rsp+70h] [rbp-C8h]
  __int64 v29; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+88h] [rbp-B0h]
  _QWORD *v32; // [rsp+90h] [rbp-A8h]
  __int64 v33[3]; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v34[16]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-78h]
  _QWORD v36[2]; // [rsp+E8h] [rbp-50h] BYREF

  v31 = a4;
  v33[2] = (__int64)a1;
  v7 = (__int64 *)a2[26];
  v33[1] = (__int64)v7;
  v8 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v7[10] + 168), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute((__int64)a1, *(_QWORD *)(v7[10] + 168), (__int64)v34);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v7[10] + 168));
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18026, "Status", -1073741566);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3229291);
    ExRaiseStatus(-1073741566);
  }
  v11 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v32 = v11;
  memset(v11, 0, 0x28uLL);
  v36[1] = 0LL;
  v12 = (_QWORD *)(a3 + 80);
  v36[0] = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              (__int64)a2,
              a3,
              (__int64)v36,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              v33,
              &v29) < 0 )
  {
    if ( v35 >= *v12 )
      goto LABEL_48;
    v13 = TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v33, &v29);
    v14 = v13;
    if ( v13 == -1072103368 )
      goto LABEL_48;
    if ( v13 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18118, "Status", v13);
      if ( v14 == -1073741801
        || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v14 == -1072037845
             || v14 == -1073741202
             || v14 == -1073741435
             || v14 == -1073741496
             || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
             || v14 == -2147483626
             || v14 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3229383);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3229384);
      ExRaiseStatus(-1073741566);
    }
    v20 = *(_QWORD *)(*(_QWORD *)(v29 + 24) + 168LL);
    NtfsAcquireExclusiveVcb((__int64)a1, v7[2], 0);
    v28 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741202, 3229402);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3229402LL);
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v20, 0LL, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v7[10]);
    v29 = 0LL;
    v12 = (_QWORD *)(a3 + 80);
    TxfCreateBackupFileInternal(a1, (__int64)v7, (__int64 *)(a3 + 80), v20, &v29, &v30);
    v23 = v31 && (*(_DWORD *)(v20 + 4) & 0x100000) == 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, v20, v21, v22, v27, 0, v23, (_QWORD *)v31, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v8 = v30;
  }
  v11[3] = *v12;
  if ( v8 )
  {
    v24 = *(_QWORD *)(v8 + 296);
    if ( v24 )
    {
      v11[4] = v24;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v11[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v11[4] + 40LL) + 16LL) + 6240LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v25 = (_QWORD *)a2[23];
  *v11 = a2 + 22;
  v11[1] = v25;
  if ( (_QWORD *)*v25 != a2 + 22 )
    __fastfail(3u);
  *v25 = v11;
  a2[23] = v11;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v11 = 0LL;
  v32 = 0LL;
LABEL_48:
  if ( v28 )
    ExReleaseResourceLite((PERESOURCE)(v7[2] + 2176));
  if ( v11 )
  {
    v26 = (PERESOURCE *)v11[4];
    if ( v26 )
      TxfDereferenceTxfFcb(v26, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v11);
  }
}
