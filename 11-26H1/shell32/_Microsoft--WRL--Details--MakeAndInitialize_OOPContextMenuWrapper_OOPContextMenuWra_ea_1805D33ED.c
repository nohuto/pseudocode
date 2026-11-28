/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_OOPContextMenuWrapper_OOPContextMenuWrapper__GUID_const_&__::_1_::dtor$1 @ 0x1805D33ED
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180069620 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_OOPContextMenuWrapper_OOPContextMenuWrapper__GUID_const____::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    *(LPWSTR *)(a2 + 104),
    *(_QWORD *)(a2 + 80),
    a3,
    a4);
}
