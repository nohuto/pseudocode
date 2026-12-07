/*
 * XREFs of ?SmAsyncReadQueueInsert@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_ASYNC_READ_QUEUE@1@PEAU_SM_ASYNC_DIRECT_READ_CTX@1@K@Z
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 * Callees:
 *     ExQueueWorkItemToPrivatePool
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseSpinLock
 */

ULONG_PTR *__fastcall SMKM_STORE_MGR<SM_TRAITS>::SmAsyncReadQueueInsert(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        unsigned int a4)
{
  KSPIN_LOCK *v6; // r15
  __int64 v8; // rdi
  int v9; // eax
  KIRQL v10; // r12
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  ULONG_PTR *result; // rax
  __int64 *v14; // rcx
  ULONG_PTR *v15; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-10h] BYREF

  BugCheckParameter2[1] = (ULONG_PTR)BugCheckParameter2;
  v6 = (KSPIN_LOCK *)(a2 + 768);
  v8 = a2 + 24LL * a4;
  BugCheckParameter2[0] = 0LL;
  v9 = *(_DWORD *)(a3 + 40);
  *(_DWORD *)(a3 + 32) ^= ((unsigned __int8)a4 ^ (unsigned __int8)*(_DWORD *)(a3 + 32)) & 7;
  *(_DWORD *)(a3 + 40) = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(a4 >> 3)) & 3;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 768));
  if ( *(_DWORD *)(v8 + 16) || *(_DWORD *)(v8 + 20) )
  {
    *(_QWORD *)a3 = **(_QWORD **)(v8 + 8) + 1LL;
    **(_QWORD **)(v8 + 8) = a3;
    *(_QWORD *)(v8 + 8) = a3;
    v11 = *(_QWORD *)a3;
    if ( v11 >= KeQueryActiveProcessorCountEx(0xFFFFu) && *(_QWORD *)(v8 + 8) != v8 )
    {
      BugCheckParameter2[0] = *(_QWORD *)v8;
      BugCheckParameter2[1] = *(_QWORD *)(v8 + 8);
      *(_QWORD *)(v8 + 8) = v8;
      *(_QWORD *)v8 = 0LL;
    }
  }
  else
  {
    v15 = (ULONG_PTR *)BugCheckParameter2[1];
    *(_QWORD *)a3 = *(_QWORD *)BugCheckParameter2[1] + 1LL;
    *v15 = a3;
    BugCheckParameter2[1] = a3;
  }
  *(_DWORD *)(v8 + 16) += *(_QWORD *)BugCheckParameter2[1];
  KeReleaseSpinLock(v6, v10);
  while ( 1 )
  {
    result = BugCheckParameter2;
    if ( (ULONG_PTR *)BugCheckParameter2[1] == BugCheckParameter2 )
    {
      break;
    }
    v14 = (__int64 *)BugCheckParameter2[0];
    BugCheckParameter2[0] = *(_QWORD *)BugCheckParameter2[0];
    if ( v14 == (__int64 *)BugCheckParameter2[1] )
    {
      BugCheckParameter2[0] = 0LL;
      BugCheckParameter2[1] = (ULONG_PTR)BugCheckParameter2;
    }
    else
    {
      --*(_QWORD *)BugCheckParameter2[1];
    }
    v14[3] = (__int64)v14;
    v14[2] = (__int64)SMKM_STORE_MGR<SM_TRAITS>::SmAsyncReadQueueWorker;
    *v14 = 0LL;
    ExQueueWorkItemToPrivatePool(v14, a4, v12, *(_QWORD *)(a1 + 2320), *(_QWORD *)(a1 + 2208));
  }
  return result;
}
