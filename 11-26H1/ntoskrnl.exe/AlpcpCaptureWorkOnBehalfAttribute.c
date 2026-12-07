/*
 * XREFs of AlpcpCaptureWorkOnBehalfAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     IoThreadToProcess
 *     ObfDereferenceObject
 *     PoEnergyEstimationEnabled
 *     PsEncodeThreadWorkOnBehalfTicket
 *     PsGetWorkOnBehalfThread
 */

__int64 __fastcall AlpcpCaptureWorkOnBehalfAttribute(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v3; // rbx
  PVOID WorkOnBehalfThread; // rax
  void *v5; // rdi
  __int64 v6; // rcx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v8 = 0;
  v3 = 0LL;
  v9 = 0LL;
  WorkOnBehalfThread = PsGetWorkOnBehalfThread(CurrentThread, &v8);
  v5 = WorkOnBehalfThread;
  if ( WorkOnBehalfThread )
  {
    v6 = (__int64)WorkOnBehalfThread;
    goto LABEL_5;
  }
  if ( IoThreadToProcess(CurrentThread)[3].UserWaitTime || (unsigned __int8)PoEnergyEstimationEnabled() )
  {
    v6 = (__int64)CurrentThread;
LABEL_5:
    PsEncodeThreadWorkOnBehalfTicket(v6, &v9);
    v3 = v9;
  }
  if ( v8 )
  {
    ObfDereferenceObject(v5);
  }
  *(_QWORD *)(a1 + 64) = v3;
  return 0LL;
}
