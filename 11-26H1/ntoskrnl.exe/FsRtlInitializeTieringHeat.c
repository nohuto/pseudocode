/*
 * XREFs of FsRtlInitializeTieringHeat
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeResourceLite
 */

NTSTATUS FsRtlInitializeTieringHeat()
{
  qword_140F88168 = (__int64)&FsRtlTieringHeatData;
  FsRtlTieringHeatData = &FsRtlTieringHeatData;
  return ExInitializeResourceLite(&stru_140F88170);
}
