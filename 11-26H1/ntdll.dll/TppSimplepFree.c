/*
 * XREFs of TppSimplepFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppSimplepFree(_QWORD *BaseAddress)
{
  TppCleanupGroupMemberDestroy((_TP_IO *)BaseAddress);
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, BaseAddress);
}
