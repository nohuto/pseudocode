/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ
 * Callers:
 *     __ConvertStringToColorProperty_::_1_::dtor$0
 *     __CopyPropertyIfPresent_::_1_::dtor$0
 *     __CopyPropertyIfPresent_::_1_::dtor$1
 *     _CApplicationTileInformation::_SerializeAppInfo_::_1_::dtor$4
 *     _CApplicationTileInformation::_SerializeAppInfo_::_1_::dtor$5
 *     _CApplicationTileInformation::CApplicationTileInformation_::_1_::dtor$2
 *     _CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute_::_1_::dtor$4
 *     _CFDFolderNotifySource::s_PubSvcListenerCallback_::_1_::dtor$0
 *     _CItemThumbnail::Draw_::_1_::dtor$2
 *     _ConvertMSUriToFileUri_::_1_::dtor$0
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$1
 *     _CPackageInstallStateStore::UpdateTemporaryLogos_::_1_::dtor$1
 *     _CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck_::_1_::dtor$4
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$0
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$1
 *     _CUserFilesDescriptionEnum::_InitializeMembers_::_1_::dtor$0
 *     _HasRepeatedFileExtensions_::_1_::dtor$1
 *     _IsValidUserAndMachine_::_1_::dtor$1
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 */

void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this);
}
