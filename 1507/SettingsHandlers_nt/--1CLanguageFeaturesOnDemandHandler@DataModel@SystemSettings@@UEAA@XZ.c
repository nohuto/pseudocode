/*
 * XREFs of ??1CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18013CC64
 * Callers:
 *     ??1CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18013CD54 (--1CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013CE64 (--_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F8A34 (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAXXZ @ 0x1801236C4 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::~CLanguageFeaturesOnDemandHandler(
        _RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable';
  this->SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)&this[1].LockCount = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[1].OwningThread = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    this,
    (RTL_SRWLOCK *)this);
  std::vector<_GUID>::_Tidy((__int64)&this[7].LockSemaphore);
  std::wstring::_Tidy(&this[6].SpinCount, 1, 0LL);
  std::wstring::_Tidy(&this[6].DebugInfo, 1, 0LL);
  SystemSettings::DataModel::CActionSetting::~CActionSetting((SystemSettings::DataModel::CActionSetting *)&this->SpinCount);
}
