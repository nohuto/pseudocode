/*
 * XREFs of TxfFsctlSavepoint @ 0x1C01BD12C
 * Callers:
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfClearAllSavepoints @ 0x1C01C8E38 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C01C8F9C (TxfClearSavepoint.c)
 *     TxfReferenceTransaction @ 0x1C01D4C58 (TxfReferenceTransaction.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C01D5F18 (TxfSetSavepoint.c)
 */

__int64 __fastcall TxfFsctlSavepoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        HANDLE *a4,
        unsigned int a5,
        HANDLE *a6,
        _DWORD *a7)
{
  HANDLE *v7; // rdi
  HANDLE *v10; // r15
  HANDLE *v11; // rsi
  unsigned __int32 v12; // ebx
  int v13; // r8d
  __int64 v14; // rbx
  unsigned __int32 v15; // eax
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  HANDLE *v18; // [rsp+60h] [rbp-38h]
  __int64 v19; // [rsp+68h] [rbp-30h] BYREF
  __int64 v20; // [rsp+70h] [rbp-28h] BYREF
  int v21; // [rsp+78h] [rbp-20h]
  int v22; // [rsp+7Ch] [rbp-1Ch]
  __int64 v23; // [rsp+A8h] [rbp+10h] BYREF

  v7 = a4;
  Object = 0LL;
  v23 = 0LL;
  v10 = 0LL;
  v18 = 0LL;
  if ( !a4 || (v11 = a6, a4 != a6) )
  {
    v12 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 2693190;
    goto LABEL_33;
  }
  if ( IoIs32bitProcess(*(PIRP *)(a1 + 72)) )
  {
    if ( a3 >= 0xC && a5 >= 0xC )
    {
      v10 = v11;
      v18 = v11;
      v20 = *(int *)v7;
      v21 = *((_DWORD *)v7 + 1);
      v22 = *((_DWORD *)v7 + 2);
      v7 = (HANDLE *)&v20;
      v11 = (HANDLE *)&v20;
      a6 = (HANDLE *)&v20;
      goto LABEL_11;
    }
    v12 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 2693205;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v13);
    goto LABEL_34;
  }
  if ( a3 < 0x10 || a5 < 0x10 )
  {
    v12 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 2693237;
    goto LABEL_33;
  }
LABEL_11:
  v12 = ObReferenceObjectByHandle(*v7, 0, (POBJECT_TYPE)TmTransactionObjectType, 1, &Object, 0LL);
  if ( v12 )
    goto LABEL_34;
  v12 = TxfReferenceTransaction(0LL, 1, 0, 1, 1, (__int64)&v23);
  if ( v12 )
    goto LABEL_34;
  v14 = v23;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL), 1u);
  ++*(_DWORD *)(v14 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
  v19 = v14;
  TxfDereferenceTransaction(&v19, 1);
  switch ( *((_DWORD *)v7 + 2) )
  {
    case 1:
      v15 = TxfSetSavepoint(v23, (char *)v11 + 12);
      break;
    case 2:
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v15 = TxfRollbackToSavepoint(v23, *((unsigned int *)v7 + 3));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      break;
    case 4:
      v15 = TxfClearSavepoint(v23);
      break;
    case 0x10:
      v15 = TxfClearAllSavepoints(v23);
      break;
    default:
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2693328);
      v11 = a6;
      v10 = v18;
      goto LABEL_25;
  }
  v12 = v15;
LABEL_25:
  if ( !v12 )
  {
    if ( IoIs32bitProcess(*(PIRP *)(a1 + 72)) )
    {
      *((_DWORD *)v10 + 2) = *((_DWORD *)v11 + 3);
      *a7 = 12;
    }
    else
    {
      *a7 = 16;
    }
  }
LABEL_34:
  if ( v23 )
    TxfDereferenceTransaction(&v23, 0);
  if ( Object )
    ObfDereferenceObject(Object);
  return v12;
}
