/*
 * XREFs of ?ShouldIncreasePower@TrackedWorkloadMonitor@@AEAA_NPEAVRollingStats@@PEAI@Z
 * Callers:
 *     ?GetTargetPowerLevel@TrackedWorkloadMonitor@@QEAA_NPEAVRollingStats@@PEAI1@Z
 * Callees:
 *     ?GetPowerLevel@TrackedWorkloadMonitor@@AEAAINNPEBUTrackedWorkloadStateInfo@@@Z
 *     ?GetSafeStdDev@TrackedWorkloadMonitor@@AEAANPEAVRollingStats@@@Z
 *     ?Update@RollingStats@@QEAAXXZ
 */

char __fastcall TrackedWorkloadMonitor::ShouldIncreasePower(
        TrackedWorkloadMonitor *this,
        struct RollingStats *a2,
        unsigned int *a3)
{
  __int64 v3; // rbx
  double v7; // xmm5_8
  __int64 v8; // rbx
  double v9; // xmm4_8
  double v10; // xmm5_8
  unsigned int PowerLevel; // eax

  v3 = *((unsigned int *)this + 56);
  TrackedWorkloadMonitor::GetSafeStdDev(this, a2);
  RollingStats::Update(a2);
  if ( v7 + *((double *)a2 + 4) <= (double)*((int *)this + 3) )
  {
    return 0;
  }
  v8 = 5 * v3;
  RollingStats::Update(a2);
  PowerLevel = TrackedWorkloadMonitor::GetPowerLevel(
                 this,
                 *((double *)a2 + 4),
                 v9 - v10,
                 (TrackedWorkloadMonitor *)((char *)this + 8 * v8 + 24));
  if ( PowerLevel <= *((_DWORD *)this + 2 * v8 + 12) )
  {
    return 0;
  }
  *a3 = PowerLevel;
  return 1;
}
