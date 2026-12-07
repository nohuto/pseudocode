/*
 * XREFs of RtlpTpTimerQueueRundown
 * Callers:
 *     RtlDeleteTimerQueueEx
 *     RtlpTpTimerRundown
 * Callees:
 *     RtlFreeHeap_0
 *     ZwAlertThreadByThreadId
 *     ZwSetEvent
 */

LOGICAL __fastcall RtlpTpTimerQueueRundown(_QWORD *BaseAddress)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)BaseAddress[5];
  if ( v2 )
  {
    ZwAlertThreadByThreadId(v2);
  }
  else
  {
    v3 = (void *)BaseAddress[2];
    if ( v3 )
    {
      ZwSetEvent(v3, 0LL);
    }
  }
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
}
