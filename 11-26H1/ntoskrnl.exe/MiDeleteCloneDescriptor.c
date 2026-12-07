/*
 * XREFs of MiDeleteCloneDescriptor
 * Callers:
 *     MiDecrementCloneBlockReference
 *     MiDeleteCloneTree
 * Callees:
 *     MiRemoveClone
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall MiDeleteCloneDescriptor(__int64 a1, _SLIST_ENTRY *a2)
{
  MiRemoveClone(a1, (__int64)a2);
  return RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 1040) + 1216LL), a2 + 5);
}
