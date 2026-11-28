/*
 * XREFs of ??1CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAA@XZ @ 0x1801861A8
 * Callers:
 *     ??_ECPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801865D0 (--_ECPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::~CPCSystemGetPendingPCName(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CPCSystemGetPendingPCName::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[23].Ptr = &SystemSettings::DataModel::CPCSystemGetPendingPCName::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::DataModel::g_DomainPCRenameSingleton,
    this + 23);
  SystemSettings::DataModel::CDataSetting::~CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
}
