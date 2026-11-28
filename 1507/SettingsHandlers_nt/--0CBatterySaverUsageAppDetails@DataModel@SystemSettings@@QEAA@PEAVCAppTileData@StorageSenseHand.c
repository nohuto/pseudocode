/*
 * XREFs of ??0CBatterySaverUsageAppDetails@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@NNNPEAUHSTRING__@@_N@Z @ 0x18004B2E4
 * Callers:
 *     ??$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@AEANAEANAEANAEAPEAUHSTRING__@@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@AEAN11AEAPEAUHSTRING__@@AEA_N@Z @ 0x180049980 (--$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSense.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CBatterySaverUsageAppDetails *__fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::CBatterySaverUsageAppDetails(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2,
        double a3,
        double a4,
        double a5,
        HSTRING a6,
        bool a7)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverUsageAppDetails::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CBatterySaverUsageAppDetails::`vftable';
  *((_QWORD *)this + 28) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)a2 + 8LL))(a2);
  *((double *)this + 29) = a3;
  *((double *)this + 30) = a4;
  *((double *)this + 31) = a5;
  *((_QWORD *)this + 32) = a6;
  *((_BYTE *)this + 264) = a7;
  *((_QWORD *)this + 34) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  return this;
}
