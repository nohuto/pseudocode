/*
 * XREFs of ?LoadPinnedMonitor@TabTipAdapterPolicy@KeyboardHosting@@AEAAPEAUHMONITOR__@@XZ
 * Callers:
 *     ?HandleDisplayChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?InitializeMonitors@TabTipAdapterPolicy@KeyboardHosting@@AEAAJXZ
 * Callees:
 *     ?LoadGlobalPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NPEAUHKEY__@@AEAUtagPOINT@@@Z
 */

HMONITOR __fastcall KeyboardHosting::TabTipAdapterPolicy::LoadPinnedMonitor(KeyboardHosting::TabTipAdapterPolicy *this)
{
  __int64 v1; // rbx
  POINT v3; // rcx
  POINT v5; // [rsp+38h] [rbp+10h] BYREF
  POINT pt; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  pt = 0LL;
  if ( KeyboardHosting::TabTipAdapterPolicy::LoadGlobalPosition(this, HKEY_CURRENT_USER, &v5) )
  {
    v3 = v5;
    return MonitorFromPoint(v3, 1u);
  }
  if ( KeyboardHosting::TabTipAdapterPolicy::LoadGlobalPosition(this, HKEY_LOCAL_MACHINE, &pt) )
  {
    v3 = pt;
    return MonitorFromPoint(v3, 1u);
  }
  return (HMONITOR)v1;
}
