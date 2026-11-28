/*
 * XREFs of TxfActOnAllDirtyFilesInRm @ 0x14023DF58
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1401076E0 (TxfAdvanceBaseLsn.c)
 *     TxfAsyncCheckpoint @ 0x140108334 (TxfAsyncCheckpoint.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1400395E4 (TxfReleaseTxfFcbCheckDelete.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 */

__int64 __fastcall TxfActOnAllDirtyFilesInRm(__int64 a1, __int64 a2, char a3, CLFS_LSN *a4, CLFS_LSN *a5, CLFS_LSN *a6)
{
  int v8; // r15d
  char v9; // bl
  CLFS_LSN *v10; // r12
  int v11; // eax
  int v12; // esi
  CLFS_LSN *v13; // rbx
  CLFS_LSN *v14; // rdi
  ULONGLONG ullOffset; // rcx
  CLFS_LSN **v16; // rax
  int v17; // eax
  CLFS_LSN v18; // rcx
  ULONGLONG v19; // rcx
  CLFS_LSN **v20; // rax
  char v22; // [rsp+40h] [rbp-A8h]
  ULONGLONG v23; // [rsp+48h] [rbp-A0h] BYREF
  int v24; // [rsp+50h] [rbp-98h]
  int v25; // [rsp+54h] [rbp-94h]
  int v26; // [rsp+58h] [rbp-90h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-88h] BYREF
  CLFS_LSN *v28; // [rsp+68h] [rbp-80h]
  CLFS_LSN *v29; // [rsp+70h] [rbp-78h]
  CLFS_LSN *v30; // [rsp+78h] [rbp-70h] BYREF
  CLFS_LSN *plsn2; // [rsp+80h] [rbp-68h]
  __int64 v32; // [rsp+88h] [rbp-60h]
  __int64 v33; // [rsp+90h] [rbp-58h]
  __int128 v34; // [rsp+98h] [rbp-50h] BYREF

  plsn2 = a4;
  v33 = a1;
  v32 = a2;
  v28 = a6;
  v8 = 0;
  v9 = 0;
  v22 = 0;
  v10 = 0LL;
  v29 = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  if ( a6 )
    a6->ullOffset = 0LL;
  v11 = *(_DWORD *)(a1 + 12);
  v24 = (v11 & 1) == 0;
  v12 = ~v11 & 0x10000;
  v26 = v12;
  *(_DWORD *)(a1 + 12) = v11 | 0x10001;
  v25 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    if ( a5 )
    {
      plsn1 = *a5;
    }
    else
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
      plsn1 = *(CLFS_LSN *)(a2 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_7:
      if ( !v9 )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 856LL), Executive, 0, 0, 0LL);
        v22 = 1;
      }
      v13 = *(CLFS_LSN **)(a2 + 632);
      if ( v13 == (CLFS_LSN *)(a2 + 632) )
        goto LABEL_37;
      v14 = v13 - 13;
      v30 = v13 - 13;
      ExAcquireResourceExclusiveLite((PERESOURCE)v13[4].ullOffset, 1u);
      if ( !ClfsLsnInvalid(v13 + 2) )
        break;
      ullOffset = v13->ullOffset;
      v16 = (CLFS_LSN **)v13[1].ullOffset;
      if ( *(CLFS_LSN **)(v13->ullOffset + 8) != v13 || *v16 != v13 )
        goto LABEL_36;
      *v16 = (CLFS_LSN *)ullOffset;
      *(_QWORD *)(ullOffset + 8) = v16;
      v13[1].ullOffset = (ULONGLONG)v13;
      v13->ullOffset = (ULONGLONG)v13;
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v30);
      v9 = v22;
    }
    if ( v25 )
      break;
    if ( (a3 & 1) != 0 )
    {
      v19 = v13->ullOffset;
      v20 = (CLFS_LSN **)v13[1].ullOffset;
      if ( *(CLFS_LSN **)(v13->ullOffset + 8) != v13 || *v20 != v13 )
LABEL_36:
        __fastfail(3u);
      *v20 = (CLFS_LSN *)v19;
      *(_QWORD *)(v19 + 8) = v20;
      v13[1].ullOffset = (ULONGLONG)v13;
      v13->ullOffset = (ULONGLONG)v13;
      v13[2] = CLFS_LSN_INVALID_EXT;
    }
    ExReleaseResourceLite((PERESOURCE)v14[17].ullOffset);
    v9 = v22;
  }
  if ( plsn2 && ClfsLsnGreater(v14 + 15, plsn2) )
  {
    ExReleaseResourceLite((PERESOURCE)v14[17].ullOffset);
LABEL_37:
    v9 = v22;
    goto LABEL_38;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v13[-8].ullOffset + 16) + 6176LL));
  ++LOWORD(v13[-11].offset.idxRecord);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v13[-8].ullOffset + 16) + 6176LL));
  v10 = v13 - 13;
  v29 = v13 - 13;
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  v9 = 0;
  v22 = 0;
  while ( 1 )
  {
    do
    {
      ExReleaseResourceLite((PERESOURCE)v14[17].ullOffset);
      v17 = TxfActOnFile(a1, 0, &plsn1, a2);
      v8 = v17;
      if ( !v17 )
      {
        TxfDereferenceTxfFcb(v14, 0);
        v10 = 0LL;
        v29 = 0LL;
        goto LABEL_7;
      }
      if ( v17 != -30 )
        goto LABEL_38;
      ExAcquireResourceExclusiveLite((PERESOURCE)v14[17].ullOffset, 1u);
      v18 = v14[3];
    }
    while ( !v18.ullOffset );
    if ( !v28 )
      goto LABEL_28;
    if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v18.ullOffset + 24) + 80LL), 0) )
    {
      ++*(_DWORD *)(v14[3].ullOffset + 4);
      *v28 = v14[3];
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14[3].ullOffset + 24) + 80LL));
      goto LABEL_28;
    }
    v23 = 0LL;
    v34 = 0LL;
    v34 = *(_OWORD *)(v14[3].ullOffset + 256);
    ExReleaseResourceLite((PERESOURCE)v14[17].ullOffset);
    v8 = TxfTransMgrSearchAddTrans(a2, (__int64)&v34, 0LL, 20, 0LL, (__int64 *)&v23);
    if ( v23 )
      break;
    ExAcquireResourceExclusiveLite((PERESOURCE)v14[17].ullOffset, 1u);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL), 1u);
  ++*(_DWORD *)(v23 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
  v28->ullOffset = v23;
  TxfDereferenceTransaction((__int64 *)&v23, 1);
LABEL_28:
  ExReleaseResourceLite((PERESOURCE)v14[17].ullOffset);
LABEL_38:
  if ( v9 )
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  if ( v10 )
    TxfDereferenceTxfFcb(v10, 0);
  *(_DWORD *)(a1 + 12) &= ~v12 & ~v24;
  if ( v8 >= 0 && (a3 & 4) != 0 )
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
  return (unsigned int)v8;
}
