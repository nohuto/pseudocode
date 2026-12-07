/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ
 * Callers:
 *     ??1CAppCrusher@@UEAA@XZ
 *     ??1CBandWorkArea@@MEAA@XZ
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ
 *     ??1CImmersiveMonitorManager@@EEAA@XZ
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ
 *     ??1CImmersiveSettingsCache@@UEAA@XZ
 *     ??1CInputHostLayout@@MEAA@XZ
 *     ??1CRudeWindowManager@@UEAA@XZ
 *     ??1CSyncIAMEventHandler@@UEAA@XZ
 *     ??1EDPNotificationHost@@UEAA@XZ
 *     ??1GlobalRudeWindowNotifications@@UEAA@XZ
 *     ??1ShellTargetingTracker@@UEAA@XZ
 *     ??1TabletModeController@@UEAA@XZ
 *     _TabletModeController::TabletModeController_::_1_::dtor$5
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *v1; ++i )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 2) + 8 * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *v1 = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
