/*
 * XREFs of RtlpTpTimerRundown
 * Callers:
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlpTpTimerFinalizationCallback
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpTpDeleteData
 *     RtlpTpTimerQueueRundown
 *     ZwSetEvent
 */

LOGICAL __fastcall RtlpTpTimerRundown(PVOID BaseAddress)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)BaseAddress + 9);
  if ( v2 )
  {
    ZwSetEvent(v2, 0LL);
  }
  RtlpTpDeleteData((void **)BaseAddress + 2);
  if ( _InterlockedExchangeAdd(*((volatile signed __int32 **)BaseAddress + 7), 0xFFFFFFFF) == 1 )
  {
    RtlpTpTimerQueueRundown(*((_QWORD **)BaseAddress + 7));
  }
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
}
