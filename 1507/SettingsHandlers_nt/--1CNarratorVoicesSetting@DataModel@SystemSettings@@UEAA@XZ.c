/*
 * XREFs of ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800329A0
 * Callers:
 *     ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180032B50 (--_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180032B88 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019DB50 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::~CNarratorVoicesSetting(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v5; // rcx
  void *v6; // rcx

  v2 = *((_QWORD *)this + 31);
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v3 = 0LL;
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  for ( *((_QWORD *)this + 24) = &SystemSettings::DataModel::CNarratorVoicesSetting::`vftable'; v3 < v2; ++v3 )
  {
    v5 = *(SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)(*((_QWORD *)this + 30) + 8 * v3);
    if ( v5 )
      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v5, a2);
  }
  if ( *((_DWORD *)this + 56) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(*(_QWORD *)(*((_QWORD *)this + 8) + 16LL));
  v6 = (void *)*((_QWORD *)this + 30);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 30) = 0LL;
  }
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>(this);
}
