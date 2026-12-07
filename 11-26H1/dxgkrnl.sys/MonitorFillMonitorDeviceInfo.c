/*
 * XREFs of ?MonitorFillMonitorDeviceInfo@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callers:
 *     ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@AEBVDXGADAPTER_REFERENCE@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     memset
 */

__int64 __fastcall MonitorFillMonitorDeviceInfo(
        struct HDXGMONITOR__ *this,
        struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a2)
{
  _ERESOURCE *v4; // r12
  int v5; // eax
  WCHAR *monitorDevicePath; // r15
  __int64 v7; // rax
  _DEVICE_OBJECT *v8; // rdx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int32 v13; // esi
  PZZWSTR v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  PZZWSTR v17; // rcx
  WCHAR *v18; // rdx
  int v19; // eax
  int v20; // edi
  $63D8AC276564BEA69DF63EBD86FDB811 value; // eax
  void *v23; // [rsp+20h] [rbp-38h] BYREF
  struct HDXGMONITOR__ *v24; // [rsp+28h] [rbp-30h]
  struct HDXGMONITOR__ *v25; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v26[4]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+40h]
  PZZWSTR SymbolicLinkList; // [rsp+A0h] [rbp+48h] BYREF

  if ( !this || !a2 )
  {
    return 3221225485LL;
  }
  v23 = retaddr;
  v24 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
  v24 = this;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
  v4 = (_ERESOURCE *)((char *)this + 40);
  v25 = this;
  MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)((char *)this + 40));
  v26[0] = retaddr;
  v5 = 2;
  do
  {
    v26[1] = this;
    --v5;
  }
  while ( v5 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v26);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
  monitorDevicePath = a2->monitorDevicePath;
  memset(a2->monitorDevicePath, 0, sizeof(a2->monitorDevicePath));
  v7 = *((_QWORD *)this + 25);
  v8 = *(_DEVICE_OBJECT **)(v7 + 8);
  if ( !v8 || !*(_QWORD *)(v7 + 56) )
  {
    goto LABEL_16;
  }
  SymbolicLinkList = 0LL;
  DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_MONITOR, v8, 0, &SymbolicLinkList);
  v13 = DeviceInterfaces;
  if ( DeviceInterfaces < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = DeviceInterfaces;
    WdLogGlobalForLineNumber = 4347;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v25);
    return v13;
  }
  v14 = SymbolicLinkList;
  v15 = 2147483646LL;
  v16 = 128LL;
  do
  {
    if ( !v15 )
    {
      break;
    }
    if ( !*v14 )
    {
      break;
    }
    *monitorDevicePath++ = *v14++;
    --v15;
    --v16;
  }
  while ( v16 );
  v17 = SymbolicLinkList;
  v18 = monitorDevicePath - 1;
  if ( v16 )
  {
    v18 = monitorDevicePath;
  }
  *v18 = 0;
  ExFreePoolWithTag(v17, 0);
  if ( v16 )
  {
    a2->monitorDevicePath[1] = 92;
LABEL_16:
    v19 = DXGMONITOR::_FillMonitorDeviceInfo(this, a2);
    v20 = 0;
    if ( v19 != -1071841279 )
    {
      v20 = v19;
    }
    if ( v20 >= 0 )
    {
      value = ($63D8AC276564BEA69DF63EBD86FDB811)a2->flags.value;
      if ( (*(_BYTE *)&value & 1) == 0 && !a2->monitorFriendlyDeviceName[0] )
      {
        a2->flags.value = *(_DWORD *)&value | 2;
      }
    }
    MonitorLockableComponentBase<26>::_ReleaseLock(v4);
    v25 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v26);
    if ( v25 )
    {
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v25 + 40));
    }
    return (unsigned int)v20;
  }
  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)this + 40));
  v25 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v26);
  if ( v25 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v25 + 40));
  }
  return v16 == 0 ? 0x80000005 : 0;
}
