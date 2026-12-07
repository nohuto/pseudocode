/*
 * XREFs of ??1CSingleViewShellExperience@@QEAA@XZ
 * Callers:
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ
 *     ??1CControlCenterExperienceManager@@UEAA@XZ
 *     ??1CInsightsExperienceManager@@EEAA@XZ
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ??1CPeopleBarFlyoutExperienceManager@@UEAA@XZ
 *     ??1CPeopleBarJumpViewExperienceManager@@UEAA@XZ
 *     ??1CQuickConnectExperienceManager@@UEAA@XZ
 *     ??1CScreenClippingExperienceManager@@EEAA@XZ
 *     ??1CShoulderTapExperienceManager@@UEAA@XZ
 *     ??1CStartExperienceManager@@UEAA@XZ
 *     ??1CTaskContinuityActivitiesExperienceManager@@UEAA@XZ
 *     ??1CToastCenterExperienceManager@@UEAA@XZ
 *     ??1CVirtualTouchpadExperienceManager@@UEAA@XZ
 *     ??1ImeNotificationExperienceManager@@UEAA@XZ
 *     ??1MeetNowExperienceManager@@UEAA@XZ
 *     ??1ShellExperienceView@Cortana@TwinUI@@UEAA@XZ
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$2
 *     _CControlCenterExperienceManager::CControlCenterExperienceManager_::_1_::dtor$2
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$12
 *     _CVirtualTouchpadExperienceManager::CVirtualTouchpadExperienceManager_::_1_::dtor$1
 *     _MeetNowExperienceManager::MeetNowExperienceManager_::_1_::dtor$9
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  __int64 *v2; // rdi
  __int64 *v3; // rsi
  _TP_TIMER *v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx

  v2 = (__int64 *)((char *)this + 104);
  if ( *((_QWORD *)this + 14) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 56LL))(*v2);
  }
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((HSTRING *)this);
  if ( *((_QWORD *)this + 23) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 56LL))(*v2);
  }
  v3 = v2;
  if ( *((_QWORD *)this + 25) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 56LL))(*v2);
    v3 = (__int64 *)((char *)this + 104);
  }
  WindowsDeleteString(*((HSTRING *)this + 24));
  *((_QWORD *)this + 24) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 22));
  *((_QWORD *)this + 22) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v4);
    v2 = v3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v5 )
  {
    (**v5)(v5, 1LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
