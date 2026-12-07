/*
 * XREFs of MiReturnVadDeleted
 * Callers:
 *     MiCoalescePlaceholderAllocations
 *     MiDeleteVad
 *     MiFinishPlaceholderVadReplacement
 *     MiReserveUserMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReturnVadDeleted(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 1040);
  _InterlockedDecrement64((volatile signed __int64 *)(result + 1600));
  return result;
}
