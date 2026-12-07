/*
 * XREFs of TppWorkpFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppWorkpFree(_QWORD *BaseAddress)
{
  TppCleanupGroupMemberDestroy(BaseAddress);
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, BaseAddress);
}
