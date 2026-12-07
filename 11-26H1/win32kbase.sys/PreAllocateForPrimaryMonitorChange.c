/*
 * XREFs of ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     InitUserScreen
 *     NtUserDisplayConfigSetDeviceInfo
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?CreateMonitorDpiInfo@@YAPEAU_REFCOUNTED_DPI_INFORMATION@@XZ
 */

__int64 __fastcall PreAllocateForPrimaryMonitorChange(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rdi
  __int64 v7; // r8
  struct _REFCOUNTED_DPI_INFORMATION *MonitorDpiInfo; // rax

  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_QWORD *)(UserSessionState + 72472) )
  {
    *(_QWORD *)(UserSessionState + 72472) = CreateMonitor(v5, v4, v7);
  }
  MonitorDpiInfo = *(struct _REFCOUNTED_DPI_INFORMATION **)(UserSessionState + 72480);
  if ( !MonitorDpiInfo )
  {
    MonitorDpiInfo = CreateMonitorDpiInfo();
    *(_QWORD *)(UserSessionState + 72480) = MonitorDpiInfo;
  }
  if ( *(_QWORD *)(UserSessionState + 72472) && MonitorDpiInfo )
  {
    return 1;
  }
  return v3;
}
