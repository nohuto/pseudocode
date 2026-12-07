/*
 * XREFs of ?Release@DXGTRACKEDWORKLOAD@@QEAA_JXZ
 * Callers:
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     NtDxgkDestroyTrackedWorkload
 * Callees:
 *     ??_GDXGTRACKEDWORKLOAD@@QEAAPEAXI@Z
 */

__int64 __fastcall DXGTRACKEDWORKLOAD::Release(DXGTRACKEDWORKLOAD *this)
{
  signed __int64 v1; // rbx

  v1 = _InterlockedDecrement64((volatile signed __int64 *)this + 9);
  if ( !v1 && this )
  {
    DXGTRACKEDWORKLOAD::`scalar deleting destructor'(this);
  }
  return v1;
}
