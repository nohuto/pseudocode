/*
 * XREFs of ??0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801BB380
 * Callers:
 *     ??$Make@VCChangeUserType@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCChangeUserType@DataModel@SystemSettings@@@12@AEA_NAEAEAEAPEAUIUserData@@@Z @ 0x1801B9398 (--$Make@VCChangeUserType@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Micro.c)
 * Callees:
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x18001DE7C (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801987CC (-Register@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIUserData@@@Z @ 0x1801B8A30 (--$Initialize@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIU.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CChangeUserType *__fastcall SystemSettings::DataModel::CChangeUserType::CChangeUserType(
        SystemSettings::DataModel::CChangeUserType *this,
        char a2,
        char a3,
        struct IUserData *a4)
{
  __int64 v8; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CChangeUserType::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  Windows::Internal::GitPtr::GitPtr((SystemSettings::DataModel::CChangeUserType *)((char *)this + 224));
  *((_QWORD *)this + 30) = 0LL;
  *((_BYTE *)this + 248) = a2;
  *((_BYTE *)this + 249) = a3;
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserData>((__int64)this + 224, (__int64)a4);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Register(
    v8,
    (__int64)this + 192);
  return this;
}
