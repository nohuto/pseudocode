/*
 * XREFs of ??1DisplayOrientation@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B89A8
 * Callers:
 *     ??_GDisplayOrientation@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B9850 (--_GDisplayOrientation@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022FD0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?Unregister@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C47D4 (-Unregister@-$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::DisplayOrientation::~DisplayOrientation(
        SystemSettings::DataModel::DisplayOrientation *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::DisplayOrientation::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::DisplayOrientation::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Unregister(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 28);
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
