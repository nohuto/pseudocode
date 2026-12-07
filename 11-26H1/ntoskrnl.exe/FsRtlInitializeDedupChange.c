/*
 * XREFs of FsRtlInitializeDedupChange
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeResourceLite
 */

NTSTATUS FsRtlInitializeDedupChange()
{
  qword_140F881E8 = (__int64)&FsRtlDedupChangeData;
  FsRtlDedupChangeData = &FsRtlDedupChangeData;
  return ExInitializeResourceLite(&Resource);
}
