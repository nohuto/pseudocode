/*
 * XREFs of ??1?$MonitorLockableComponentBase@$0BK@@@QEAA@XZ
 * Callers:
 *     ??1DXGMONITOR@@UEAA@XZ
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall MonitorLockableComponentBase<26>::~MonitorLockableComponentBase<26>(_ERESOURCE *a1)
{
  return ExDeleteResourceLite(a1);
}
