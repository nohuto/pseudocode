/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$1
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$2
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$5
 *     _CObservableItem::NotifyPropertyChanged_::_1_::dtor$0
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$12
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$14
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$16
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$18
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$20
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$28
 *     _StateRepoNewMenuCache::GetAppLaunchInfo_::_1_::dtor$3
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$11
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$12
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$13
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$2
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$4
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$7
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$8
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::FindChildNode_::_1_::dtor$15
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::make_Hstring_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
