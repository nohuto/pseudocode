/*
 * XREFs of TppTimerpFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     TppDestroyTimer
 */

LOGICAL __fastcall TppTimerpFree(_QWORD *BaseAddress)
{
  TppDestroyTimer(BaseAddress);
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x100000, BaseAddress);
}
