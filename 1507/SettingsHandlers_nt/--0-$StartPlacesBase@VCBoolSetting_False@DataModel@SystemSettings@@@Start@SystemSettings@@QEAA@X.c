/*
 * XREFs of ??0?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@QEAA@XZ @ 0x1801E60DC
 * Callers:
 *     ??$Make@VStartPlacesDocuments@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesDocuments@Start@SystemSettings@@@12@XZ @ 0x1801E5614 (--$Make@VStartPlacesDocuments@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStart.c)
 *     ??$Make@VStartPlacesDownloads@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesDownloads@Start@SystemSettings@@@12@XZ @ 0x1801E56BC (--$Make@VStartPlacesDownloads@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStart.c)
 *     ??$Make@VStartPlacesHomeGroup@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesHomeGroup@Start@SystemSettings@@@12@XZ @ 0x1801E580C (--$Make@VStartPlacesHomeGroup@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStart.c)
 *     ??$Make@VStartPlacesMusic@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesMusic@Start@SystemSettings@@@12@XZ @ 0x1801E58B4 (--$Make@VStartPlacesMusic@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStartPlac.c)
 *     ??$Make@VStartPlacesNetwork@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesNetwork@Start@SystemSettings@@@12@XZ @ 0x1801E595C (--$Make@VStartPlacesNetwork@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStartPl.c)
 *     ??$Make@VStartPlacesPictures@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesPictures@Start@SystemSettings@@@12@XZ @ 0x1801E5A04 (--$Make@VStartPlacesPictures@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStartP.c)
 *     ??$Make@VStartPlacesUserProfile@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesUserProfile@Start@SystemSettings@@@12@XZ @ 0x1801E5B54 (--$Make@VStartPlacesUserProfile@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VSta.c)
 *     ??$Make@VStartPlacesVideos@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartPlacesVideos@Start@SystemSettings@@@12@XZ @ 0x1801E5BFC (--$Make@VStartPlacesVideos@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStartPla.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180003660 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting_False *__fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>(
        SystemSettings::DataModel::CBoolSetting_False *a1)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(a1);
  *(_QWORD *)a1 = &SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_True>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return a1;
}
