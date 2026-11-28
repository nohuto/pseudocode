/*
 * XREFs of ??1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC66C
 * Callers:
 *     ??_ECAddDomainAccount@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BDD10 (--_ECAddDomainAccount@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x18008308C (-_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180198954 (-Unregister@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CAddDomainAccount::~CAddDomainAccount(
        SystemSettings::DataModel::CAddDomainAccount *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAddDomainAccount::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 24);
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring((SystemSettings::DataModel::CAddDomainAccount *)((char *)this + 232));
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
}
