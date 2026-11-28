/*
 * XREFs of ??0CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@QEAA@XZ @ 0x1801283A4
 * Callers:
 *     ??$Make@VCCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@@12@XZ @ 0x180125080 (--$Make@VCCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::CCHSPinyinIME_DeleteHistory(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::`vftable';
  *((_WORD *)this + 116) = 0;
  *((_QWORD *)this + 30) = L"\\microsoft\\InputMethod\\chs\\";
  *((_QWORD *)this + 31) = L"ChsPinyinIH.dat";
  *((_QWORD *)this + 32) = L"ChsPinyinUDL.dat";
  *((_QWORD *)this + 33) = L"ChsPinyinUDL.dat.bak";
  *((_QWORD *)this + 34) = L"ChsPinyinUDL.xml";
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(&g_CHSPinyinIMELogicSingleton);
  return this;
}
