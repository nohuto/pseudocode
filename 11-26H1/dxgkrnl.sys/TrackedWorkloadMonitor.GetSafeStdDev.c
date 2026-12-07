/*
 * XREFs of ?GetSafeStdDev@TrackedWorkloadMonitor@@AEAANPEAVRollingStats@@@Z
 * Callers:
 *     ?ShouldDecreasePower@TrackedWorkloadMonitor@@AEAA_NPEAVRollingStats@@PEAI@Z
 *     ?ShouldIncreasePower@TrackedWorkloadMonitor@@AEAA_NPEAVRollingStats@@PEAI@Z
 * Callees:
 *     ?Update@RollingStats@@QEAAXXZ
 *     sqrt_0
 */

double __fastcall TrackedWorkloadMonitor::GetSafeStdDev(TrackedWorkloadMonitor *this, struct RollingStats *a2)
{
  RollingStats::Update(a2);
  if ( *((double *)a2 + 5) <= 0.01 )
  {
    return 0.0;
  }
  RollingStats::Update(a2);
  return sqrt_0(*((double *)a2 + 5)) * 1.1;
}
