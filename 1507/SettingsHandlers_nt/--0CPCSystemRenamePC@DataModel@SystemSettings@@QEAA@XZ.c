/*
 * XREFs of ??0CPCSystemRenamePC@DataModel@SystemSettings@@QEAA@XZ @ 0x180185F38
 * Callers:
 *     ??$Make@VCPCSystemRenamePC@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemRenamePC@DataModel@SystemSettings@@@12@XZ @ 0x180185760 (--$Make@VCPCSystemRenamePC@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPCS.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800034D0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CPCSystemRenamePC *__fastcall SystemSettings::DataModel::CPCSystemRenamePC::CPCSystemRenamePC(
        SystemSettings::DataModel::CPCSystemRenamePC *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CPCSystemRenamePC::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CPCSystemRenamePC::`vftable';
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::DataModel::g_DomainPCRenameSingleton,
    (__int64)this + 192);
  return this;
}
