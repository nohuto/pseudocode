/*
 * XREFs of RtlCreateTimerQueue
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 */

NTSTATUS RtlCreateTimerQueue(PHANDLE TimerQueueHandle)
{
  int v2; // ebx
  _QWORD *Heap_0; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  TokenHandle = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return STATUS_UNSUCCESSFUL;
  }
  *TimerQueueHandle = 0LL;
  v2 = RtlpTpRevertCapture(&TokenHandle, 0);
  if ( v2 >= 0 )
  {
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x30uLL);
    v4 = Heap_0;
    if ( Heap_0 )
    {
      *(_DWORD *)Heap_0 = 1;
      Heap_0[1] = 0LL;
      Heap_0[2] = 0LL;
      v5 = Heap_0 + 3;
      v4[4] = v5;
      *v5 = v5;
      v4[5] = 0LL;
      *TimerQueueHandle = v4;
      v2 = 0;
    }
    else
    {
      v2 = -1073741801;
    }
  }
  RtlpTpResumeImpersonation(TokenHandle);
  return v2;
}
