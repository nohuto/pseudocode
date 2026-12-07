/*
 * XREFs of MiInSwapSharedWorkingSetWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiFreeWorkingSetSwapContext
 *     MiGetProcessPartition
 *     MiProcessWsInSwapSupport
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall MiInSwapSharedWorkingSetWorker(__int64 a1)
{
  _KPROCESS *v1; // rdi
  __int64 ProcessPartition; // rax
  _OWORD v5[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v6; // [rsp+40h] [rbp-40h]
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-38h] BYREF

  v1 = *(_KPROCESS **)(a1 + 48);
  v6 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v5, 0, sizeof(v5));
  KeStackAttachProcess(v1, &ApcState);
  LODWORD(v5[0]) = 1;
  EtwTraceWorkingSetSwap(v1, 3, (__int64)v5);
  _InterlockedExchange(&v1[3].StackCount.Value, 1000);
  MiProcessWsInSwapSupport(*(_QWORD *)(a1 + 8), 1);
  _InterlockedExchange(&v1[3].StackCount.Value, 0);
  LODWORD(v6) = -1;
  EtwTraceWorkingSetSwap(v1, 1, (__int64)v5);
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  ProcessPartition = MiGetProcessPartition((__int64)v1);
  *(_QWORD *)(a1 + 48) = 0LL;
  MiFreeWorkingSetSwapContext(ProcessPartition, a1);
  return ObfDereferenceObjectWithTag(v1, 'sWmM');
}
