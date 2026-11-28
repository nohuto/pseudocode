/*
 * XREFs of ?GetProxyCreator@?$BasePatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07VCGridRootSelectionProxy@@@@UEAAP6APEAVProviderProxy@DirectUI@@PEAVElement@3@@ZXZ @ 0x180154260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall *BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::GetProxyCreator())(struct DirectUI::Element *)
{
  return BaseProviderProxy<CGridRootSelectionProxy>::Create;
}
