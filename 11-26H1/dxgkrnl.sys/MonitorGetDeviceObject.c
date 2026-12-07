/*
 * XREFs of ?MonitorGetDeviceObject@@YAJPEAXIPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?GetDeviceObject@MonitorPnpState@DxgMonitor@@QEBAJPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetDeviceObject(__int64 a1, __int64 a2, PVOID *a3, struct _DEVICE_OBJECT **a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned int DeviceObject; // edi
  unsigned int v12; // ebx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v14[64]; // [rsp+28h] [rbp-40h] BYREF

  v5 = (unsigned int)a2;
  v8 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v8 + 24) = v5;
  *(_QWORD *)(v8 + 32) = a1;
  WdLogGlobalForLineNumber = 2720;
  if ( !a1 || (_DWORD)v5 == -1 )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2729;
    return v12;
  }
  MONITOR_MGR::AcquireMonitorShared(&v13, a1, v5, 1);
  v9 = v13;
  if ( !v13 )
  {
    v12 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 2735;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v13);
    return v12;
  }
  DeviceObject = DxgMonitor::MonitorPnpState::GetDeviceObject(*(DxgMonitor::MonitorPnpState **)(v13 + 200), a3, a4);
  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v9 + 40));
  v13 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v14);
  if ( v13 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v13 + 40));
  }
  return DeviceObject;
}
