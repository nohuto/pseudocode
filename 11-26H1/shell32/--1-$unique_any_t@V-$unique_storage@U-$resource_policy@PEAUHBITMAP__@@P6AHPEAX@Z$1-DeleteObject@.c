/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802343BC
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$2 @ 0x1805CDAA4 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$2.c)
 *     _OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::dtor$0 @ 0x1805D071A (_OOPContextMenuWrapper--StoreHBITMAPsCreatedDuringRemoteCalls_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData_::_1_::dtor$1 @ 0x1805D1AED (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--RefreshData_--_1_--dtor$1.c)
 *     _CItemTile::_InitIcon_::_1_::dtor$5 @ 0x1805D3C56 (_CItemTile--_InitIcon_--_1_--dtor$5.c)
 *     _CItemTile::SetIconBitmap_::_1_::dtor$0 @ 0x1805D5E56 (_CItemTile--SetIconBitmap_--_1_--dtor$0.c)
 *     _CItemTile::_InitIcon_::_1_::dtor$2 @ 0x1805D5EA3 (_CItemTile--_InitIcon_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(a1);
}
