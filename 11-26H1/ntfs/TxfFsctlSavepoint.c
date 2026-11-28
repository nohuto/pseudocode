/*
 * XREFs of TxfFsctlSavepoint @ 0x140101784
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     TxfClearAllSavepoints @ 0x140109114 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x14010922C (TxfClearSavepoint.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x140112040 (TxfSetSavepoint.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfReferenceTransaction @ 0x1402376E0 (TxfReferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlSavepoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int a5,
        int *a6,
        _DWORD *a7)
{
  __int128 *v7; // rdi
  __int64 v10; // r12
  int *v11; // r15
  int *v12; // r14
  unsigned __int32 v13; // ebx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  unsigned __int32 v16; // eax
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  __int64 v19; // [rsp+60h] [rbp-38h] BYREF
  __int128 v20; // [rsp+68h] [rbp-30h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+10h] BYREF

  v7 = a4;
  v10 = *(_QWORD *)(a2 + 320);
  Object = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v11 = 0LL;
  if ( !a4 || (v12 = a6, a4 != (__int128 *)a6) )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693293;
    goto LABEL_33;
  }
  if ( IoIs32bitProcess(*(PIRP *)(a1 + 112)) )
  {
    if ( a3 >= 0xC && a5 >= 0xC )
    {
      v11 = v12;
      *(_QWORD *)&v20 = *(int *)v7;
      *((_QWORD *)&v20 + 1) = *(_QWORD *)((char *)v7 + 4);
      v7 = &v20;
      v12 = (int *)&v20;
      goto LABEL_11;
    }
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693308;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    goto LABEL_34;
  }
  if ( a3 < 0x10 || a5 < 0x10 )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693340;
    goto LABEL_33;
  }
LABEL_11:
  v13 = ObReferenceObjectByHandle(*(HANDLE *)v7, 0, (POBJECT_TYPE)TmTransactionObjectType, 1, &Object, 0LL);
  if ( v13 )
    goto LABEL_34;
  v13 = TxfReferenceTransaction(0, v10, 0, (_DWORD)Object, 1, 0, 1, 1, (__int64)&v21);
  if ( v13 )
    goto LABEL_34;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v21 + 24) + 80LL), 1u);
  ++*(_DWORD *)(v21 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v21 + 24) + 80LL));
  v19 = v21;
  LOBYTE(v15) = 1;
  TxfDereferenceTransaction(&v19, v15);
  switch ( *((_DWORD *)v7 + 2) )
  {
    case 1:
      v16 = TxfSetSavepoint(v21, v12 + 3);
      break;
    case 2:
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v16 = TxfRollbackToSavepoint(v21, *((unsigned int *)v7 + 3));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      break;
    case 4:
      v16 = TxfClearSavepoint(v21);
      break;
    case 0x10:
      v16 = TxfClearAllSavepoints(v21);
      break;
    default:
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x291939u);
      goto LABEL_25;
  }
  v13 = v16;
LABEL_25:
  if ( !v13 )
  {
    if ( IoIs32bitProcess(*(PIRP *)(a1 + 112)) )
    {
      v11[2] = v12[3];
      *a7 = 12;
    }
    else
    {
      *a7 = 16;
    }
  }
LABEL_34:
  if ( v21 )
    TxfDereferenceTransaction(&v21, 0LL);
  if ( Object )
    ObfDereferenceObject(Object);
  return v13;
}
