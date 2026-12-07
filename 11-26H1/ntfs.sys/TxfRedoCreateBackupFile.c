/*
 * XREFs of TxfRedoCreateBackupFile
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteFcb
 *     NtfsGetNextChildScb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateBackupFileInternal
 *     TxfDereferenceTxfFcb
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfReadTxfDataAttribute
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoCreateBackupFile(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  _OWORD *v11; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  LARGE_INTEGER *v19; // r15
  __int64 *v20; // r13
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  int v27; // [rsp+20h] [rbp-F8h]
  char v28; // [rsp+70h] [rbp-A8h]
  __int64 v29; // [rsp+78h] [rbp-A0h] BYREF
  __int64 *v30; // [rsp+80h] [rbp-98h]
  _OWORD *v31; // [rsp+88h] [rbp-90h]
  __int64 *v32; // [rsp+90h] [rbp-88h]
  unsigned __int64 v33; // [rsp+98h] [rbp-80h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-78h]
  _BYTE v35[16]; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-60h]
  __int64 v37; // [rsp+128h] [rbp+10h] BYREF
  __int64 v38; // [rsp+130h] [rbp+18h] BYREF
  __int64 v39; // [rsp+138h] [rbp+20h]

  v39 = a4;
  v7 = *(__int64 **)(a2 + 208);
  v32 = v7;
  v8 = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  v29 = 0LL;
  v28 = 0;
  v34 = 0LL;
  v36 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v30 = (__int64 *)(a3 + 80);
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
  {
    v7[86] = v9;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v7[10] + 184), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute((__int64)a1, *(_QWORD *)(v7[10] + 184), (__int64)v35);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v7[10] + 184), 0);
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18106, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3146BBu);
    }
    ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
  }
  v11 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
  v31 = v11;
  *v11 = 0LL;
  v11[1] = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v34 = 0LL;
  v33 = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              (PRTL_AVL_TABLE *)a2,
              a3,
              &v33,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v29,
              &v37) >= 0 )
  {
    v20 = v30;
  }
  else
  {
    if ( (__int64)v36 >= *(_QWORD *)(a3 + 80) )
    {
      goto LABEL_48;
    }
    v12 = TxfOpenFileCheckId(
            (__int64)a1,
            (PRTL_AVL_TABLE *)a2,
            a3,
            (unsigned __int64 *)(a3 + 88),
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            &v29,
            &v37);
    v13 = v12;
    if ( v12 == -1072103368 )
    {
      goto LABEL_48;
    }
    if ( v12 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18198, "Status", v12);
      if ( v13 == -1073741801
        || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314717u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x314718u);
      }
      ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
    }
    v19 = *(LARGE_INTEGER **)(*(_QWORD *)(v37 + 24) + 184LL);
    NtfsAcquireExclusiveVcb((__int64)a1, v7[2], 0);
    v28 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x31472Au);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3229482LL);
    }
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v19, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, v7[10], 0);
    v37 = 0LL;
    v20 = v30;
    TxfCreateBackupFileInternal(a1, (__int64)v7, v30, (__int64)v19, &v37, &v38);
    if ( !v39 || (v23 = 1, (v19->HighPart & 0x100000) != 0) )
    {
      v23 = 0;
    }
    TxfUpdateTxfDataAttributeMembers(a1, v19, v21, v22, v27, 0, v23, (_QWORD *)v39, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v8 = v38;
  }
  *((_QWORD *)v11 + 3) = *v20;
  if ( v8 )
  {
    v24 = *(_QWORD *)(v8 + 328);
    if ( v24 )
    {
      *((_QWORD *)v11 + 4) = v24;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6176LL));
      ++*(_WORD *)(*((_QWORD *)v11 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) + 16LL) + 6176LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  v25 = *(_QWORD **)(a2 + 184);
  if ( *v25 != a2 + 176 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v11 = a2 + 176;
  *((_QWORD *)v11 + 1) = v25;
  *v25 = v11;
  *(_QWORD *)(a2 + 184) = v11;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  v11 = 0LL;
  v31 = 0LL;
LABEL_48:
  if ( v28 )
  {
    NtfsReleaseVcb((__int64)a1, v7[2]);
  }
  if ( v11 )
  {
    v26 = (_QWORD *)*((_QWORD *)v11 + 4);
    if ( v26 )
    {
      TxfDereferenceTxfFcb(v26, 0);
    }
    ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v11);
  }
}
