/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180038CA8
 * Callers:
 *     _SystemSettings::DataModel::CBackgroundAppsAppList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x180045773 (_SystemSettings--DataModel--CBackgroundAppsAppList--DoGetValueAsyncWork_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x180050553 (_SystemSettings--DataModel--CBatterySaverSettingBackgourndAppList--DoGetValueAsyncW_ea_180050553.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageAppList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x180050723 (_SystemSettings--DataModel--CBatterySaverUsageAppList--DoGetValueAsyncWork_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x1800F3353 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--DoGetValue_ea_1800F3353.c)
 *     _CLanguageFeaturesOnDemandSingleton::InitializeRegistrar_::_1_::dtor$0 @ 0x18011D7B1 (_CLanguageFeaturesOnDemandSingleton--InitializeRegistrar_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x180170BDD (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_180170BDD.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801710C7 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x18017182C (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x1801B2639 (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
    RoUninitialize();
}
