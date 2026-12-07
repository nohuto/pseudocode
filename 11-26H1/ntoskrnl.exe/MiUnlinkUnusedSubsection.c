/*
 * XREFs of MiUnlinkUnusedSubsection
 * Callers:
 *     MiDeleteDeleteOnCloseSubsections
 *     MiPruneUnusedList
 *     MiRemoveUnusedSubsection
 * Callees:
 *     MiReduceUnusedSubsectionCount
 *     MiRemoveEntryNotifySentinel
 */

unsigned __int64 __fastcall MiUnlinkUnusedSubsection(unsigned int *a1)
{
  _QWORD *v2; // rdi
  unsigned int v3; // ebx

  v2 = a1 + 22;
  v3 = a1[8];
  MiRemoveEntryNotifySentinel(
    (__int64 *)(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF)) + 2352LL),
    (unsigned __int64 *)a1 + 11);
  a1[8] = v3 & 0xFFF7FFFF;
  *((_QWORD *)a1 + 12) = v2;
  *v2 = v2;
  return MiReduceUnusedSubsectionCount(a1);
}
