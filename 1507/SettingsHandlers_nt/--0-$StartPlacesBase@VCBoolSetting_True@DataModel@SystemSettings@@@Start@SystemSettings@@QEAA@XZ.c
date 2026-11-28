/*
 * XREFs of ??0?$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSettings@@QEAA@XZ @ 0x1801E6124
 * Callers:
 *     ??$Make@VStartPlacesFileExplorer@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesFileExplorer@Start@SystemSettings@@@12@XZ @ 0x1801E5764 (--$Make@VStartPlacesFileExplorer@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VSt.c)
 *     ??$Make@VStartPlacesSettings@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesSettings@Start@SystemSettings@@@12@XZ @ 0x1801E5AAC (--$Make@VStartPlacesSettings@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStartP.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001DC50 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting_True *__fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_True>::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_True>(
        SystemSettings::DataModel::CBoolSetting_True *a1)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(a1);
  *(_QWORD *)a1 = &SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_True>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return a1;
}
