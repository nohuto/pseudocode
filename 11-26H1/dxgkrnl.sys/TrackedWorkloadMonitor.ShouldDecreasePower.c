/*
 * XREFs of ?ShouldDecreasePower@TrackedWorkloadMonitor@@AEAA_NPEAVRollingStats@@PEAI@Z
 * Callers:
 *     ?GetTargetPowerLevel@TrackedWorkloadMonitor@@QEAA_NPEAVRollingStats@@PEAI1@Z
 * Callees:
 *     ?GetPowerLevel@TrackedWorkloadMonitor@@AEAAINNPEBUTrackedWorkloadStateInfo@@@Z
 *     ?GetSafeStdDev@TrackedWorkloadMonitor@@AEAANPEAVRollingStats@@@Z
 *     ?Update@RollingStats@@QEAAXXZ
 */

char __fastcall TrackedWorkloadMonitor::ShouldDecreasePower(
        TrackedWorkloadMonitor *this,
        struct RollingStats *a2,
        unsigned int *a3)
{
  TrackedWorkloadMonitor *v5; // rdi
  __int64 i; // r9
  __int64 v7; // rbx
  double v8; // xmm5_8
  __int64 v9; // rbx
  double v10; // xmm4_8
  double v11; // xmm5_8
  unsigned int PowerLevel; // eax

  v5 = this;
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    this = (TrackedWorkloadMonitor *)(5 * i);
    if ( *((_BYTE *)v5 + 40 * i + 60) && *((_DWORD *)v5 + 10 * i + 6) == 4 )
    {
      return 0;
    }
  }
  v7 = *((unsigned int *)v5 + 56);
  TrackedWorkloadMonitor::GetSafeStdDev(this, a2);
  RollingStats::Update(a2);
  if ( (double)*((int *)v5 + 3) > v8 + *((double *)a2 + 4) )
  {
    v9 = 5 * v7;
    RollingStats::Update(a2);
    PowerLevel = TrackedWorkloadMonitor::GetPowerLevel(
                   v5,
                   *((double *)a2 + 4),
                   v10 - v11,
                   (TrackedWorkloadMonitor *)((char *)v5 + 8 * v9 + 24));
    if ( PowerLevel < *((_DWORD *)v5 + 2 * v9 + 12) )
    {
      *a3 = PowerLevel;
      return 1;
    }
  }
  return 0;
}
