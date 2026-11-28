/*
 * XREFs of ?GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@7@@Z @ 0x180593550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetElementProviderImpl(
        struct DirectUI::Element *this,
        struct DirectUI::InvokeHelper *a2,
        struct DirectUI::ElementProvider **a3)
{
  return BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Create(this, a2, a3);
}
