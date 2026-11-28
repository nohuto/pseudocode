/*
 * XREFs of ??1?$CCoTaskMemPtr@UtagRASENTRYW@@@@QEAA@XZ @ 0x180063204
 * Callers:
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180044DFC (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps_::_1_::dtor$5 @ 0x1800454FE (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CreatePackageMaps_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor$5 @ 0x18004F969 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CreatePackageMap_--_1_--dtor$5.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F9AC (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps_::_1_::dtor$5 @ 0x180050197 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--CreatePackageMaps_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$2 @ 0x180064672 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$3 @ 0x18006467E (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::HandleNotification_::_1_::dtor$2 @ 0x180064960 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$1 @ 0x180066637 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$2 @ 0x180066643 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$2.c)
 *     _VPNAdvPageInfo::_VPNAdvPageInfo_::_1_::dtor$4 @ 0x1800A45B0 (_VPNAdvPageInfo--_VPNAdvPageInfo_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CVPNSettingsDynamicDatabase::_scalar_deleting_destructor__::_1_::dtor$6 @ 0x1800A48AA (_SystemSettings--DataModel--CVPNSettingsDynamicDatabase--_scalar_deleting_destructo_ea_1800A48AA.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$0 @ 0x180165F1A (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$1 @ 0x180165F26 (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$3 @ 0x180167AAE (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$3.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023ADF4 (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCoTaskMemPtr<tagRASENTRYW>::~CCoTaskMemPtr<tagRASENTRYW>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
