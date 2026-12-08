/*
 * XREFs of ExReleaseResourceAndLeavePriorityRegion
 * Callers:
 *     DifExReleaseResourceAndLeavePriorityRegionWrapper
 * Callees:
 *     ExReleaseResourceLite
 *     KiLeaveCriticalRegionUnsafe
 *     PsBoostThreadIo
 */

_QWORD *__fastcall ExReleaseResourceAndLeavePriorityRegion(_ERESOURCE *a1)
{
  LegacyAutoBoost *CurrentThread; // rbx
  __int64 v2; // r8
  struct _SINGLE_LIST_ENTRY *v3; // r9

  ExReleaseResourceLite(a1);
  CurrentThread = (LegacyAutoBoost *)KeGetCurrentThread();
  PsBoostThreadIo(CurrentThread, 1, v2, v3);
  return KiLeaveCriticalRegionUnsafe((struct _KTHREAD *)CurrentThread);
}
