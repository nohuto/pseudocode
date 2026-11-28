/*
 * XREFs of ??1?$CTSmartPtr@U_ITEMIDLIST@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18006324C
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor$8 @ 0x18004F98D (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CreatePackageMap_--_1_--dtor$8.c)
 *     _CCoTaskMemPtr_tagRASENTRYW_::_CCoTaskMemPtr_tagRASENTRYW__::_1_::dtor$0 @ 0x18006322B (_CCoTaskMemPtr_tagRASENTRYW_--_CCoTaskMemPtr_tagRASENTRYW__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$4 @ 0x18006468A (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$6 @ 0x1800646A2 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::HandleNotification_::_1_::dtor$5 @ 0x18006496C (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--HandleNotification_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$3 @ 0x18006664F (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$5 @ 0x180066667 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$5.c)
 *     _VPNAdvPageInfo::_VPNAdvPageInfo_::_1_::dtor$5 @ 0x1800A45C0 (_VPNAdvPageInfo--_VPNAdvPageInfo_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CVPNSettingsDynamicDatabase::_scalar_deleting_destructor__::_1_::dtor$7 @ 0x1800A48BA (_SystemSettings--DataModel--CVPNSettingsDynamicDatabase--_scalar_deleting_destructo_ea_1800A48BA.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$2 @ 0x180165F32 (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$4 @ 0x180165F4A (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$5 @ 0x180167AC6 (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTSmartPtr<_ITEMIDLIST,CTContainer_PolicyCoTaskMem>::~CTSmartPtr<_ITEMIDLIST,CTContainer_PolicyCoTaskMem>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
