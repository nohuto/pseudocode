/*
 * XREFs of ??0?$MonitorLockableComponentBase@$0BK@@@QEAA@XZ
 * Callers:
 *     ??0DXGMONITOR@@QEAA@PEAVMONITOR_MGR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MonitorLockableComponentBase<26>::MonitorLockableComponentBase<26>(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = 26;
  ExInitializeResourceLite((PERESOURCE)a1);
  return a1;
}
