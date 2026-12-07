/*
 * XREFs of ?MonitorInitializeGlobal@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0EDIDCACHE@DxgMonitor@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateStaticUSB4Class@MONITOR_MGR@@SAJXZ
 *     ?DxgkCreateRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall MonitorInitializeGlobal(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v3; // eax
  int StaticUSB4Class; // eax
  int v5; // ebx
  DxgMonitor::EDIDCACHE *v6; // rax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v9; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v10; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v11; // [rsp+60h] [rbp-A0h] BYREF
  GUID EventCategoryData; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v13[10]; // [rsp+80h] [rbp-80h] BYREF
  int v14; // [rsp+120h] [rbp+20h]
  _OWORD v15[10]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v16; // [rsp+1D0h] [rbp+D0h]

  WdLogNewEntry5_WdTrace(a1, a2, a3);
  v13[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v14 = *(_DWORD *)L"D";
  v13[1] = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  WdLogGlobalForLineNumber = 74;
  v13[2] = *(_OWORD *)L"e\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  Handle = 0LL;
  v13[3] = *(_OWORD *)L"\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  *(_QWORD *)&v10.Length = 10748066LL;
  v13[4] = *(_OWORD *)L"ControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v10.Buffer = (wchar_t *)v13;
  v13[5] = *(_OWORD *)L"et\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  byte_14016B61C = 0;
  v13[6] = *(_OWORD *)L"ol\\GraphicsDrivers\\BreakOnBadEDID";
  v13[7] = *(_OWORD *)L"icsDrivers\\BreakOnBadEDID";
  v13[8] = *(_OWORD *)L"rs\\BreakOnBadEDID";
  v13[9] = *(_OWORD *)L"OnBadEDID";
  if ( DxgkOpenRegistrySubkey(&Handle, 0x20019u, 0LL, &v10) >= 0 )
  {
    byte_14016B61C = 1;
    ZwClose(Handle);
  }
  KeInitializeSpinLock(&MONITOR_MGR::_MonitorPendingEventTraceLock);
  qword_14016A818 = (__int64)&MONITOR_MGR::_MonitorPendingEventTraceHead;
  MONITOR_MGR::_MonitorPendingEventTraceHead.Flink = &MONITOR_MGR::_MonitorPendingEventTraceHead;
  EventCategoryData = GUID_DEVINTERFACE_MONITOR_DRIVER;
  v3 = IoRegisterPlugPlayNotification(
         EventCategoryDeviceInterfaceChange,
         1u,
         &EventCategoryData,
         (PDRIVER_OBJECT)g_pDriverObject,
         (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)MONITOR_MGR::_HandleMonitorPnPNotification,
         0LL,
         &MONITOR_MGR::_pInterfaceNotificationHandle);
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 123;
  }
  StaticUSB4Class = MONITOR_MGR::CreateStaticUSB4Class();
  qword_14016A880 = 0LL;
  v5 = StaticUSB4Class;
  KeInitializeGuardedMutex(&DXGMONITOR::_UniqueTableLock);
  v15[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\MonitorDataStore";
  qword_14016A860 = (__int64)&DXGMONITOR::_UniqueEntryList;
  v15[1] = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\MonitorDataStore";
  DXGMONITOR::_UniqueEntryList.Flink = &DXGMONITOR::_UniqueEntryList;
  v15[2] = *(_OWORD *)L"e\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\MonitorDataStore";
  v16 = *(_QWORD *)L"ore";
  v15[3] = *(_OWORD *)L"\\CurrentControlSet\\Control\\GraphicsDrivers\\MonitorDataStore";
  v9 = 0LL;
  v15[4] = *(_OWORD *)L"ControlSet\\Control\\GraphicsDrivers\\MonitorDataStore";
  *(_QWORD *)&v11.Length = 11010214LL;
  v15[5] = *(_OWORD *)L"et\\Control\\GraphicsDrivers\\MonitorDataStore";
  v11.Buffer = (wchar_t *)v15;
  v15[6] = *(_OWORD *)L"ol\\GraphicsDrivers\\MonitorDataStore";
  v15[7] = *(_OWORD *)L"icsDrivers\\MonitorDataStore";
  v15[8] = *(_OWORD *)L"rs\\MonitorDataStore";
  v15[9] = *(_OWORD *)L"orDataStore";
  if ( DxgkCreateRegistrySubkey(&v9, 0xF003Fu, 0LL, &v11) >= 0 )
  {
    ZwClose(v9);
  }
  if ( v5 >= 0 )
  {
    v6 = (DxgMonitor::EDIDCACHE *)operator new(0x2A8uLL, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v6 )
    {
      DxgMonitor::EDIDCACHE::s_pEdidCache = DxgMonitor::EDIDCACHE::EDIDCACHE(v6);
      if ( DxgMonitor::EDIDCACHE::s_pEdidCache )
      {
        return 0;
      }
    }
    else
    {
      DxgMonitor::EDIDCACHE::s_pEdidCache = 0LL;
    }
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 31;
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}
