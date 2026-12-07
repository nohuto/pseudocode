/*
 * XREFs of RtlpTpWaitRundown
 * Callers:
 *     RtlDeregisterWaitEx
 *     RtlpTpWaitFinalizationCallback
 * Callees:
 *     NtClose
 *     RtlFreeHeap_0
 *     ZwSetEvent
 */

LOGICAL __fastcall RtlpTpWaitRundown(HANDLE *BaseAddress)
{
  HANDLE v2; // rcx

  v2 = BaseAddress[10];
  if ( v2 )
  {
    ZwSetEvent(v2, 0LL);
  }
  if ( *BaseAddress )
  {
    NtClose(*BaseAddress);
  }
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
}
