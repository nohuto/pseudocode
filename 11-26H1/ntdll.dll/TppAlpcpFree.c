/*
 * XREFs of TppAlpcpFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     TpAdjustBindingCount
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppAlpcpFree(_QWORD *a1)
{
  _QWORD *v2; // rdi

  v2 = a1 - 9;
  TpAdjustBindingCount(a1[18], 0xFFFFFFFF);
  *(a1 - 2) = 0LL;
  TppCleanupGroupMemberDestroy((_TP_IO *)a1);
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x80000, v2);
}
