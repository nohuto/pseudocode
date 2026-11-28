/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801930F8
 * Callers:
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$12 @ 0x1805CC78E (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$12.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$7 @ 0x1805CC7C4 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$7.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$2 @ 0x1805CC88A (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$4 @ 0x1805CC92C (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$4.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$8 @ 0x1805CC93E (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$8.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$11 @ 0x1805CC950 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$11.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$13 @ 0x1805CC962 (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$13.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::FindChildNode_::_1_::dtor$15 @ 0x1805CCD2B (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805CCD2B.c)
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::make_Hstring_::_1_::dtor$0 @ 0x1805CCE5D (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheD_ea_1805CCE5D.c)
 *     _StateRepoNewMenuCache::GetAppLaunchInfo_::_1_::dtor$3 @ 0x1805D07D5 (_StateRepoNewMenuCache--GetAppLaunchInfo_--_1_--dtor$3.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$12 @ 0x1805D245E (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$12.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$14 @ 0x1805D2470 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$14.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$16 @ 0x1805D2482 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$16.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$18 @ 0x1805D2494 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$18.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$20 @ 0x1805D24A6 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$20.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId_::_1_::dtor$28 @ 0x1805D24B8 (_Microsoft--Windows--FileExplorer--Banners--BannerData--InitializeFromContentId_--_1_--dtor$28.c)
 *     _CObservableItem::NotifyPropertyChanged_::_1_::dtor$0 @ 0x1805D560E (_CObservableItem--NotifyPropertyChanged_--_1_--dtor$0.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$2 @ 0x1805D567A (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$2.c)
 *     _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$5 @ 0x1805D568C (_CObservableItem--_SendPropertyChangedNotification_--_1_--dtor$5.c)
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$1 @ 0x1805DA38D (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
