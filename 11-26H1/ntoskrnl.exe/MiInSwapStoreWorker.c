/*
 * XREFs of MiInSwapStoreWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetInSwapStoreFail
 *     KeSetEvent
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiGetProcessPartition
 *     MiInSwapStoreContextDereference
 *     ObfDereferenceObjectWithTag
 *     SmSwapStore
 */

void __fastcall MiInSwapStoreWorker(__int64 a1)
{
  struct _KPROCESS *v1; // rdi
  __int64 v3; // rbx
  PRKPROCESS v4; // rcx
  int v5; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(struct _KPROCESS **)(a1 + 32);
  memset(&ApcState, 0, sizeof(ApcState));
  v3 = *(_QWORD *)(MiGetProcessPartition((__int64)v1) + 256);
  KeStackAttachProcess(v4, &ApcState);
  v5 = SmSwapStore(v3, 2);
  KeSetEvent((PRKEVENT)(a1 + 40), 0, 0);
  if ( v5 < 0 )
  {
    EtwTraceWorkingSetInSwapStoreFail(v1, v5);
  }
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  ObfDereferenceObjectWithTag(v1, 'sWmM');
  MiInSwapStoreContextDereference((volatile signed __int32 *)a1);
}
