/*
 * XREFs of ?Boost@TrackedWorkloadMonitor@@QEAAXPEAVRollingStats@@@Z
 * Callers:
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     ?UpdateTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEBU_D3DKMT_UPDATETRACKEDWORKLOAD@@_K@Z
 * Callees:
 *     ?ChangeState@TrackedWorkloadMonitor@@AEAAXW4TrackedWorkloadState@@PEAVRollingStats@@PEBUTrackedWorkloadStateInfo@@I@Z
 */

void __fastcall TrackedWorkloadMonitor::Boost(TrackedWorkloadMonitor *this, struct RollingStats *a2)
{
  _DWORD *v2; // r9

  v2 = (_DWORD *)((char *)this + 40 * *((unsigned int *)this + 56) + 24);
  if ( (unsigned int)(*v2 - 1) > 1 )
  {
    TrackedWorkloadMonitor::ChangeState(
      (__int64)this,
      7,
      a2,
      (__int64)v2,
      *((_DWORD *)this + 10 * *((unsigned int *)this + 56) + 12));
  }
}
