/*
 * XREFs of ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180108084
 * Callers:
 *     ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x1801083E0 (--_ECHostExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CActionCenterExperienceManager@@UEAA@XZ @ 0x180108668 (--1CActionCenterExperienceManager@@UEAA@XZ.c)
 *     ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x1801087A0 (--_ECTestExperienceManager@@UEAAPEAXI@Z.c)
 *     _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1801641F9 (_CHostExperienceManager--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CActionCenterExperienceManager::_CActionCenterExperienceManager_::_1_::dtor$1 @ 0x180164267 (_CActionCenterExperienceManager--_CActionCenterExperienceManager_--_1_--dtor$1.c)
 *     _CTestExperienceManager::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180164334 (_CTestExperienceManager--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     ??1CCortanaExperienceManager@@UEAA@XZ @ 0x18024E6BC (--1CCortanaExperienceManager@@UEAA@XZ.c)
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$13 @ 0x18024E974 (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$13.c)
 *     ??1CStartExperienceManager@@MEAA@XZ @ 0x1802523F8 (--1CStartExperienceManager@@MEAA@XZ.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$9 @ 0x1802526B4 (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$9.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x180256350 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     _CDevicePickerExperienceManager::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180256410 (_CDevicePickerExperienceManager--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     ??1CJumpViewExperienceManager@@UEAA@XZ @ 0x1802597F8 (--1CJumpViewExperienceManager@@UEAA@XZ.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$3 @ 0x180259948 (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$3.c)
 *     ??_ECQuickConnectExperienceManager@@UEAAPEAXI@Z @ 0x18025E1F0 (--_ECQuickConnectExperienceManager@@UEAAPEAXI@Z.c)
 *     _CQuickConnectExperienceManager::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18025E2AA (_CQuickConnectExperienceManager--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180265104 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$1 @ 0x180265175 (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18006E1D4 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  unsigned int v2; // ebp

  if ( *((_QWORD *)this + 15) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 56LL))(
      *((_QWORD *)this + 13),
      *((_QWORD *)this + 15));
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((HSTRING *)this);
  if ( *((_QWORD *)this + 20) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 56LL))(
      *((_QWORD *)this + 13),
      *((_QWORD *)this + 20));
  v2 = *((_DWORD *)this + 34);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 14) + 40LL))(*((_QWORD *)this + 14), v2);
  WindowsDeleteString(*((HSTRING *)this + 19));
  *((_QWORD *)this + 19) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)this + 12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
