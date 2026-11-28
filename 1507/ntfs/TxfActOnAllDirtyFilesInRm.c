/*
 * XREFs of TxfActOnAllDirtyFilesInRm @ 0x1C0116C94
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C0047180 (TxfAdvanceBaseLsn.c)
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfAsyncCheckpoint @ 0x1C01C7EC8 (TxfAsyncCheckpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C00440AC (TxfReleaseTxfFcbCheckDelete.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 */

__int64 __fastcall TxfActOnAllDirtyFilesInRm(__int64 a1, __int64 a2, char a3, CLFS_LSN *a4, CLFS_LSN *a5, GUID **a6)
{
  int v8; // r12d
  char v9; // cl
  void *v10; // rsi
  int v11; // eax
  int v12; // r15d
  int v13; // edi
  _QWORD *v14; // rbx
  __int64 v15; // rbx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  GUID *v21; // rsi
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  char v26; // [rsp+40h] [rbp-A8h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-90h] BYREF
  int v28; // [rsp+60h] [rbp-88h]
  int v29; // [rsp+64h] [rbp-84h]
  GUID *v30; // [rsp+68h] [rbp-80h] BYREF
  PVOID v31[3]; // [rsp+70h] [rbp-78h] BYREF
  CLFS_LSN *plsn2; // [rsp+88h] [rbp-60h]
  GUID v33; // [rsp+90h] [rbp-58h] BYREF

  plsn2 = a4;
  v31[2] = (PVOID)a1;
  v31[1] = (PVOID)a2;
  v8 = 0;
  v9 = 0;
  v26 = 0;
  v10 = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  if ( a6 )
    *a6 = 0LL;
  v11 = *(_DWORD *)(a1 + 8);
  v12 = (*(_BYTE *)(a1 + 8) & 1) == 0;
  v28 = v12;
  v13 = ~v11 & 0x10000;
  v29 = v13;
  *(_DWORD *)(a1 + 8) = v11 | 0x10001;
  if ( (a3 & 2) != 0 )
  {
    if ( !a5 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
      plsn1 = *(CLFS_LSN *)(a2 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
      goto LABEL_11;
    }
    plsn1 = *a5;
  }
  while ( 1 )
  {
    if ( !v9 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 856LL), Executive, 0, 0, 0LL);
      v26 = 1;
    }
    v14 = (_QWORD *)(a2 + 632);
    if ( (_QWORD *)*v14 == v14 )
      break;
    v15 = *v14 - 104LL;
    v31[0] = (PVOID)v15;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v15 + 120)) )
    {
      v16 = (_QWORD *)(v15 + 104);
      v17 = *v16;
      v18 = (_QWORD *)v16[1];
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v18 != v16 )
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      v16[1] = v16;
      *v16 = v16;
      TxfReleaseTxfFcbCheckDelete(v31);
    }
    else
    {
      if ( (a3 & 2) != 0 )
      {
        if ( !plsn2 || !ClfsLsnGreater((const CLFS_LSN *)(v15 + 120), plsn2) )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 16LL) + 6240LL));
          ++*(_WORD *)(v15 + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 16LL) + 6240LL));
          v10 = (void *)v15;
          KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
          v26 = 0;
          while ( 1 )
          {
            do
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
              v19 = TxfActOnFile(a1, 0, &plsn1, a2);
              v8 = v19;
              if ( !v19 )
              {
                TxfDereferenceTxfFcb(v10);
                v10 = 0LL;
                goto LABEL_11;
              }
              if ( v19 != -30 )
                goto LABEL_39;
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
              v20 = *(_QWORD *)(v15 + 24);
            }
            while ( !v20 );
            if ( !a6 )
              goto LABEL_31;
            if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL), 0) )
            {
              ++*(_DWORD *)(*(_QWORD *)(v15 + 24) + 4LL);
              *a6 = *(GUID **)(v15 + 24);
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 24LL) + 80LL));
              goto LABEL_31;
            }
            v30 = 0LL;
            v33 = *(GUID *)(*(_QWORD *)(v15 + 24) + 256LL);
            ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
            v8 = TxfTransMgrSearchAddTrans((volatile signed __int32 *)a2, &v33, 0LL, 0x14u, 0LL, &v30);
            v21 = v30;
            if ( v30 )
              break;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
            v10 = (void *)v15;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v30[1].Data4 + 80LL), 1u);
          ++*(_DWORD *)&v21->Data2;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v21[1].Data4 + 80LL));
          *a6 = v21;
          TxfDereferenceTransaction((__int64 *)&v30, 1);
          v10 = (void *)v15;
        }
LABEL_31:
        ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
        break;
      }
      if ( (a3 & 1) != 0 )
      {
        v22 = (_QWORD *)(v15 + 104);
        v23 = *(_QWORD *)(v15 + 104);
        v24 = *(_QWORD **)(v15 + 112);
        if ( *(_QWORD *)(v23 + 8) != v15 + 104 || (_QWORD *)*v24 != v22 )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        *(_QWORD *)(v15 + 112) = v15 + 104;
        *v22 = v22;
        *(CLFS_LSN *)(v15 + 120) = CLFS_LSN_INVALID_EXT;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
    }
LABEL_11:
    v9 = v26;
  }
LABEL_39:
  if ( v26 )
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  if ( v10 )
    TxfDereferenceTxfFcb(v10);
  *(_DWORD *)(a1 + 8) &= ~v13 & ~v12;
  if ( v8 >= 0 && (a3 & 4) != 0 )
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), NtfsLargeMax);
  return (unsigned int)v8;
}
