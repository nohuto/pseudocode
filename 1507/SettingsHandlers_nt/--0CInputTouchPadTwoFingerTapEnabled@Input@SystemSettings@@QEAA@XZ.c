/*
 * XREFs of ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18017A340
 * Callers:
 *     ?CreateInstance@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18017BB90 (-CreateInstance@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@SAJPEBUSettingDBItem@Dat.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800034D0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1800187D4 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001DC50 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *__fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::CInputTouchPadTwoFingerTapEnabled(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx

  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::Input::CInputTouchPadZoomEnabled::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::Input::g_InputTouchPadSingleton,
    (__int64)this + 184);
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v2);
  return this;
}
