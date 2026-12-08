/*
 * XREFs of TppIopFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     TpAdjustBindingCount
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppIopFree(_QWORD *BaseAddress)
{
  TpAdjustBindingCount(BaseAddress[18], 0xFFFFFFFF);
  BaseAddress[32] = 0LL;
  TppCleanupGroupMemberDestroy((_TP_IO *)BaseAddress);
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x40000, BaseAddress);
}
