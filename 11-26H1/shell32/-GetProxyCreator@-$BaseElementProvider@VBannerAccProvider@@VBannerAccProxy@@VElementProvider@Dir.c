/*
 * XREFs of ?GetProxyCreator@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAAP6APEAVProviderProxy@DirectUI@@PEAVElement@3@@ZXZ @ 0x180593820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ElementProxy *(__fastcall *BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::GetProxyCreator())(struct DirectUI::Element *a1)
{
  return BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::Create;
}
