/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ @ 0x180030B74
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x180030C44 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ??1CAppCrusher@@UEAA@XZ @ 0x180056860 (--1CAppCrusher@@UEAA@XZ.c)
 *     ??1CRudeWindowManager@@UEAA@XZ @ 0x180080874 (--1CRudeWindowManager@@UEAA@XZ.c)
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x1800A45D4 (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1800EF374 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x1800F747C (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x18016E994 (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18024861C (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x180272764 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x18028298C (--1CSyncIAMEventHandler@@UEAA@XZ.c)
 *     ??1GlobalRudeWindowNotifications@@UEAA@XZ @ 0x1802D56A8 (--1GlobalRudeWindowNotifications@@UEAA@XZ.c)
 *     ??1CImmersiveSettingsCache@@UEAA@XZ @ 0x1802D9C38 (--1CImmersiveSettingsCache@@UEAA@XZ.c)
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x180313C74 (--1ShellTargetingTracker@@UEAA@XZ.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18035FC20 (--1TabletModeController@@UEAA@XZ.c)
 *     _TabletModeController::TabletModeController_::_1_::dtor$5 @ 0x1803CA12B (_TabletModeController--TabletModeController_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *v1; ++i )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 2) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *v1 = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
