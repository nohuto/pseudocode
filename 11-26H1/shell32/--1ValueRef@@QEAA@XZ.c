/*
 * XREFs of ??1ValueRef@@QEAA@XZ @ 0x1800C7A18
 * Callers:
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1800AD958 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x1800AE0A0 (-GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAA-AUtagSIZE@@XZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800C782C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18015ACA0 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x180234650 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x18026782C (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x1803C95E4 (-UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BCC54 (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x180593680 (-GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA-AUtagSIZE@@XZ.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$3 @ 0x1805CDAB6 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$3.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged_::_1_::dtor$0 @ 0x1805CDADA (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--OnListenedPropertyChanged_--_1_--dt.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$0 @ 0x1805CF8DC (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$1 @ 0x1805CF8EE (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData_::_1_::dtor$2 @ 0x1805D1AFF (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--RefreshData_--_1_--dtor$2.c)
 *     _CManageLibraryDialog::UpdateMainElementWidth_::_1_::dtor$0 @ 0x1805D5F0F (_CManageLibraryDialog--UpdateMainElementWidth_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize_::_1_::dtor$0 @ 0x1805D9AE5 (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--GetPhysicalMinSize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ValueRef::~ValueRef(DirectUI::Value **this)
{
  DirectUI::Value *v1; // rcx

  v1 = *this;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
