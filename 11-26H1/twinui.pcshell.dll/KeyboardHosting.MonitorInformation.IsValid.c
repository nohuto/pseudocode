/*
 * XREFs of ?IsValid@MonitorInformation@KeyboardHosting@@QEAA_NXZ
 * Callers:
 *     ?HandleDisplayChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callees:
 *     ?GetMonitorHandle@MonitorInformation@KeyboardHosting@@QEBAPEAUHMONITOR__@@XZ
 *     __security_check_cookie
 */

bool __fastcall KeyboardHosting::MonitorInformation::IsValid(RTL_SRWLOCK *this)
{
  HMONITOR MonitorHandle; // rax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  MonitorHandle = (HMONITOR)KeyboardHosting::MonitorInformation::GetMonitorHandle(this);
  return GetMonitorInfoW(MonitorHandle, &mi);
}
