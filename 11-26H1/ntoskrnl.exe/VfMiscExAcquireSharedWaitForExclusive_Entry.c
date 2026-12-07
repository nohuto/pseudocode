/*
 * XREFs of VfMiscExAcquireSharedWaitForExclusive_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscCheckResourceAcquire
 */

struct _KTHREAD *__fastcall VfMiscExAcquireSharedWaitForExclusive_Entry(__int64 a1)
{
  return ViMiscCheckResourceAcquire(*(_QWORD *)(a1 + 16), *(_BYTE *)(a1 + 8), *(_QWORD *)a1);
}
