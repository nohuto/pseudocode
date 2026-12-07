/*
 * XREFs of VidSchInsertNativeFenceUmdHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     NativeFenceUmdHandleCompareFunction
 */

__int64 __fastcall VidSchInsertNativeFenceUmdHandle(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int **a4,
        __int64 a5)
{
  char v5; // si
  unsigned int *Pool2; // rax
  unsigned int *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 result; // rax
  __int64 v15; // r8
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  _BYTE v18[48]; // [rsp+50h] [rbp-48h] BYREF

  v5 = 0;
  *a4 = 0LL;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, '8aiV');
  v11 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry2(1LL, a5, a3);
    WdLogGlobalForLineNumber = 11036;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Failed to allocate VIDSCH_SYNC_OBJECT_MAP_NODE for VIDSCH_SYNC_OBJECT:0x%I64x and UmdHandle:0x%I64x",
      a5,
      a3,
      0LL,
      0LL);
    return 3221225495LL;
  }
  *Pool2 = a3;
  *((_QWORD *)Pool2 + 1) = a5;
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v18, (unsigned __int64 *)(a1 + 2016), 1, 0);
  v16 = *(_QWORD **)(a2 + 1976);
  if ( !v16 )
  {
    goto LABEL_7;
  }
  while ( (int)NativeFenceUmdHandleCompareFunction(v11, (__int64)v16) < 0 )
  {
    v17 = (_QWORD *)*v16;
    if ( !*v16 )
    {
      goto LABEL_7;
    }
LABEL_9:
    v16 = v17;
  }
  v17 = (_QWORD *)v16[1];
  if ( v17 )
  {
    goto LABEL_9;
  }
  v5 = 1;
LABEL_7:
  LOBYTE(v15) = v5;
  RtlAvlInsertNodeEx(a2 + 1976, (__int64)v16, v15, (__int64)(v11 + 4));
  AcquireSpinLock::Release((AcquireSpinLock *)v18);
  result = 0LL;
  *a4 = v11;
  return result;
}
