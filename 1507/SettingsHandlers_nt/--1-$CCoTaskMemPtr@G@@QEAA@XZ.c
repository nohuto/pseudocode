/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18003221C
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor$9 @ 0x18004F999 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CreatePackageMap_--_1_--dtor$9.c)
 *     _CCoTaskMemPtr_tagRASENTRYW_::_CCoTaskMemPtr_tagRASENTRYW__::_1_::dtor$1 @ 0x180063237 (_CCoTaskMemPtr_tagRASENTRYW_--_CCoTaskMemPtr_tagRASENTRYW__--_1_--dtor$1.c)
 *     _CTSmartPtr_tagRASENTRYW_CTContainer_PolicyCoTaskMem_::_CTSmartPtr_tagRASENTRYW_CTContainer_PolicyCoTaskMem__::_1_::dtor$0 @ 0x180063273 (_CTSmartPtr_tagRASENTRYW_CTContainer_PolicyCoTaskMem_--_CTSmartPtr_tagRASENTRYW_CTContainer_Poli.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$5 @ 0x180064696 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$7 @ 0x1800646AE (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$7.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::HandleNotification_::_1_::dtor$6 @ 0x180064978 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--HandleNotification_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$4 @ 0x18006665B (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$6 @ 0x180066673 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CDataSetting_::ASYNC_PARAMS::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18006DF04 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CDataSe_ea_18006DF04.c)
 *     _VPNAdvPageInfo::_VPNAdvPageInfo_::_1_::dtor$6 @ 0x1800A45CC (_VPNAdvPageInfo--_VPNAdvPageInfo_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CVPNSettingsDynamicDatabase::_scalar_deleting_destructor__::_1_::dtor$8 @ 0x1800A48C6 (_SystemSettings--DataModel--CVPNSettingsDynamicDatabase--_scalar_deleting_destructo_ea_1800A48C6.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue_::_1_::dtor$2 @ 0x1800A9827 (_SystemSettings--DataModel--CDirectAccessListener--_GetConfigStringValue_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetDate_::_1_::dtor$0 @ 0x1800A99D4 (_SystemSettings--DataModel--CDirectAccessListener--_GetDate_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$5 @ 0x18015E23E (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$6 @ 0x18015E24A (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$1 @ 0x180160642 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_180160642.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$2 @ 0x18016064E (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_18016064E.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$3 @ 0x180165F3E (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$5 @ 0x180165F56 (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$6 @ 0x180167AD2 (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$2 @ 0x18016A773 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$3 @ 0x18016A77F (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CUserTile::GetNamedValue_::_1_::dtor$3 @ 0x1801C242B (_SystemSettings--DataModel--CUserTile--GetNamedValue_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::GetUserTilePathBySize_::_1_::dtor$0 @ 0x1801DBB5B (_SystemSettings--DataModel--CUserManagerSingleton--GetUserTilePathBySize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
