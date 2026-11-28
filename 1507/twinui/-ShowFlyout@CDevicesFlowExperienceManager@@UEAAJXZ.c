/*
 * XREFs of ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802557D0
 * Callers:
 *     ?Launch@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802552D0 (-Launch@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802558AC (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802559BC (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJURect@Foundation@Windows@@@Z @ 0x1802667C8 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJURect@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::ShowFlyout(CDevicesFlowExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  int DeviceDiscoveryTrayLocation; // eax
  CDevicesFlowExperienceManager *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _OWORD pData[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_18061F0B8, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  pData[0] = 0uLL;
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                  v2,
                                  (struct Windows::Foundation::Rect *)pData);
  v5 = DeviceDiscoveryTrayLocation;
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v6 = 177LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
    return v5;
  }
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                  v4,
                                  (struct Windows::Foundation::Rect *)pData);
  v5 = DeviceDiscoveryTrayLocation;
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v6 = 178LL;
    goto LABEL_9;
  }
  DeviceDiscoveryTrayLocation = CBaseTrayFlyoutExperienceManager::ShowFlyout(*((_QWORD *)this + 8));
  v5 = DeviceDiscoveryTrayLocation;
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v6 = 179LL;
    goto LABEL_9;
  }
  return v5;
}
