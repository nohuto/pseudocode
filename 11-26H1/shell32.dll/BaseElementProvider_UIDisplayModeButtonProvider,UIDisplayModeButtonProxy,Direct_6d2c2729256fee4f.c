/*
 * XREFs of ?GetProxyCreator@?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAAP6APEAVProviderProxy@DirectUI@@PEAVElement@3@@ZXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ElementProxy *(__fastcall *BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::GetProxyCreator())(struct DirectUI::Element *a1)
{
  return BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::Create;
}
