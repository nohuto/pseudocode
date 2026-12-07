/*
 * XREFs of TxfFsctlSavepoint
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfClearAllSavepoints
 *     TxfClearSavepoint
 *     TxfDereferenceTransaction
 *     TxfReferenceTransaction
 *     TxfRollbackToSavepoint
 *     TxfSetSavepoint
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
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  __int64 v18; // [rsp+60h] [rbp-38h] BYREF
  __int128 v19; // [rsp+68h] [rbp-30h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+10h] BYREF

  v7 = a4;
  v10 = *(_QWORD *)(a2 + 320);
  Object = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v11 = 0LL;
  if ( !a4 || (v12 = a6, a4 != (__int128 *)a6) )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_34;
    }
    v14 = 2693293;
    goto LABEL_33;
  }
  if ( IoIs32bitProcess(*(PIRP *)(a1 + 112)) )
  {
    if ( a3 >= 0xC && a5 >= 0xC )
    {
      v11 = v12;
      *(_QWORD *)&v19 = *(int *)v7;
      *((_QWORD *)&v19 + 1) = *(_QWORD *)((char *)v7 + 4);
      v7 = &v19;
      v12 = (int *)&v19;
      goto LABEL_11;
    }
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_34;
    }
    v14 = 2693308;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    goto LABEL_34;
  }
  if ( a3 < 0x10 || a5 < 0x10 )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_34;
    }
    v14 = 2693340;
    goto LABEL_33;
  }
LABEL_11:
  v13 = ObReferenceObjectByHandle(*(HANDLE *)v7, 0, (POBJECT_TYPE)TmTransactionObjectType, 1, &Object, 0LL);
  if ( v13 )
  {
    goto LABEL_34;
  }
  v13 = TxfReferenceTransaction(0LL, v10, 0LL, (_KTRANSACTION *)Object, 1, 0, 1, 1, &v20);
  if ( v13 )
  {
    goto LABEL_34;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL), 1u);
  ++*(_DWORD *)(v20 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
  v18 = v20;
  TxfDereferenceTransaction(&v18, 1);
  switch ( *((_DWORD *)v7 + 2) )
  {
    case 1:
      v15 = TxfSetSavepoint(v20, v12 + 3);
      break;
    case 2:
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v15 = TxfRollbackToSavepoint(v20, *((_DWORD *)v7 + 3));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      break;
    case 4:
      v15 = TxfClearSavepoint(v20);
      break;
    case 0x10:
      v15 = TxfClearAllSavepoints(v20);
      break;
    default:
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x291939u);
      }
      goto LABEL_25;
  }
  v13 = v15;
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
  if ( v20 )
  {
    TxfDereferenceTransaction(&v20, 0);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v13;
}
