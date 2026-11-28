/*
 * XREFs of ??1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18002EC20
 * Callers:
 *     ??_ECMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002ED60 (--_ECMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::~CMouseKeyBooleanSetting(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseKeyBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::CMouseKeyBooleanSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(&qword_1803702A0, (char *)this + 248);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
