/*
 * XREFs of TppJobpFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     TpAdjustBindingCount
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppJobpFree(_QWORD *a1)
{
  TpAdjustBindingCount(a1[18], 0xFFFFFFFF);
  *(a1 - 2) = 0LL;
  TppCleanupGroupMemberDestroy((_TP_IO *)a1);
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 3407872, a1 - 9);
}
