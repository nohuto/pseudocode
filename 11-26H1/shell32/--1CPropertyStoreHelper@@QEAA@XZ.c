/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1801ABC14
 * Callers:
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$0 @ 0x1805CC3DA (_CPublishedItemsFolder--v_BindToObject_--_1_--dtor$0.c)
 *     _CUserFilesDescriptionEnum::_InitializeMembers_::_1_::dtor$0 @ 0x1805CD768 (_CUserFilesDescriptionEnum--_InitializeMembers_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$1 @ 0x1805CFC35 (_CPackageInstallStateStore--Begin_--_1_--dtor$1.c)
 *     _CFDFolderNotifySource::s_PubSvcListenerCallback_::_1_::dtor$0 @ 0x1805D16DF (_CFDFolderNotifySource--s_PubSvcListenerCallback_--_1_--dtor$0.c)
 *     _CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck_::_1_::dtor$4 @ 0x1805D483D (_CPCSettingsFolder--_GetScopeItemFlagWithGrepCheck_--_1_--dtor$4.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$0 @ 0x1805D484F (_ConvertMSUriToFileUri_--_1_--dtor$0.c)
 *     __CopyPropertyIfPresent_::_1_::dtor$1 @ 0x1805D4861 (__CopyPropertyIfPresent_--_1_--dtor$1.c)
 *     _HasRepeatedFileExtensions_::_1_::dtor$1 @ 0x1805D4E0E (_HasRepeatedFileExtensions_--_1_--dtor$1.c)
 *     __CopyPropertyIfPresent_::_1_::dtor$0 @ 0x1805D5800 (__CopyPropertyIfPresent_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::UpdateTemporaryLogos_::_1_::dtor$1 @ 0x1805D5812 (_CPackageInstallStateStore--UpdateTemporaryLogos_--_1_--dtor$1.c)
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$1 @ 0x1805D5824 (_CPublishedItemsFolder--v_BindToObject_--_1_--dtor$1.c)
 *     _CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute_::_1_::dtor$4 @ 0x1805D5836 (_CExecuteAppIDAndActivationContext--_AdjustPropStoreForImmersiveExecute_--_1_--dtor$4.c)
 *     _CApplicationTileInformation::CApplicationTileInformation_::_1_::dtor$2 @ 0x1805D5959 (_CApplicationTileInformation--CApplicationTileInformation_--_1_--dtor$2.c)
 *     __ConvertStringToColorProperty_::_1_::dtor$0 @ 0x1805D596F (__ConvertStringToColorProperty_--_1_--dtor$0.c)
 *     _CApplicationTileInformation::_SerializeAppInfo_::_1_::dtor$4 @ 0x1805D5981 (_CApplicationTileInformation--_SerializeAppInfo_--_1_--dtor$4.c)
 *     _CApplicationTileInformation::_SerializeAppInfo_::_1_::dtor$5 @ 0x1805D5993 (_CApplicationTileInformation--_SerializeAppInfo_--_1_--dtor$5.c)
 *     _CItemThumbnail::Draw_::_1_::dtor$2 @ 0x1805D5F8D (_CItemThumbnail--Draw_--_1_--dtor$2.c)
 *     _IsValidUserAndMachine_::_1_::dtor$1 @ 0x1805D604B (_IsValidUserAndMachine_--_1_--dtor$1.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 */

void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(this);
}
