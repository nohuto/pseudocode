/*
 * XREFs of ??_ECInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18017AC50
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180018BD8 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??1CListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001E2D0 (--1CListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *__fastcall SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::Input::CInputTouchPadZoomEnabled::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::Input::g_InputTouchPadSingleton,
    (RTL_SRWLOCK *)this + 23);
  `vector destructor iterator'(
    (char *)this + 216,
    24LL,
    2,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  SystemSettings::DataModel::CListSetting::~CListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
