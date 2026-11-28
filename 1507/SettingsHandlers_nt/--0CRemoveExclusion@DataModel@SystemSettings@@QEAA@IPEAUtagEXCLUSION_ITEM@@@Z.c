/*
 * XREFs of ??0CRemoveExclusion@DataModel@SystemSettings@@QEAA@IPEAUtagEXCLUSION_ITEM@@@Z @ 0x1801E0A7C
 * Callers:
 *     ??$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEAPEAUtagEXCLUSION_ITEM@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveExclusion@DataModel@SystemSettings@@@12@AEAIAEAPEAUtagEXCLUSION_ITEM@@@Z @ 0x1801E0178 (--$Make@VCRemoveExclusion@DataModel@SystemSettings@@AEAIAEAPEAUtagEXCLUSION_ITEM@@@Details@WRL@M.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CRemoveExclusion *__fastcall SystemSettings::DataModel::CRemoveExclusion::CRemoveExclusion(
        SystemSettings::DataModel::CRemoveExclusion *this,
        int a2,
        size_t *a3)
{
  size_t *v6; // rdx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CRemoveExclusion::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 59) = a2;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  if ( a3[3] < 8 )
    v6 = a3;
  else
    v6 = (size_t *)*a3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 240,
    v6,
    0xFFFFFFFFFFFFFFFFuLL);
  *((_BYTE *)this + 232) = *((_BYTE *)a3 + 32);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(
    (char *)&qword_1803754F8,
    (__int64)this + 192);
  return this;
}
