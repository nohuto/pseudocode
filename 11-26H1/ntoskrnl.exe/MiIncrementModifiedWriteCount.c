/*
 * XREFs of MiIncrementModifiedWriteCount
 * Callers:
 *     MiPreventControlAreaDeletion
 *     MiReferencePfBackedSection
 *     MiTrimSharedPage
 * Callees:
 *     MiBuildWakeList
 *     MiRemoveUnusedSegment
 */

__int64 *__fastcall MiIncrementModifiedWriteCount(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r11
  __int64 *v3; // rbx

  v1 = MiBuildWakeList(a1, 4);
  ++*(_DWORD *)(v2 + 76);
  v3 = v1;
  MiRemoveUnusedSegment(v2);
  return v3;
}
