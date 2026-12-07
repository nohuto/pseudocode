/*
 * XREFs of EtwTraceEnqueueWork
 * Callers:
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     FsRtlpPostStackOverflow
 *     IopCompleteIrpInFileObjectList
 *     IopPassiveInterruptDpc
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx2
 *     IoSetIoCompletionEx3
 *     KeInsertHeadQueue
 *     KeInsertQueue
 *     KeInsertQueueEx
 *     KiInsertQueue
 *     KiInsertQueueInternal
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceEnqueueWork(__int64 a1, __int64 a2, char a3)
{
  int v3; // eax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+38h] [rbp-30h]
  int v7; // [rsp+3Ch] [rbp-2Ch]
  _QWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 1296);
  v7 = 0;
  v5 = a2;
  v6 = v3;
  v8[1] = 12LL;
  v8[0] = &v5;
  return EtwTraceKernelEvent((unsigned int)v8, 1, 553648128, 1342, a3 != 0 ? 6299138 : 6292994);
}
