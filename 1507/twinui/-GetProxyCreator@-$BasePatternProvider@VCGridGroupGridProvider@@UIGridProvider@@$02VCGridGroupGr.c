/*
 * XREFs of ?GetProxyCreator@?$BasePatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02VCGridGroupGridProxy@@@@UEAAP6APEAVProviderProxy@DirectUI@@PEAVElement@3@@ZXZ @ 0x180154300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall *BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>::GetProxyCreator())(struct DirectUI::Element *)
{
  return BaseProviderProxy<CGridGroupGridProxy>::Create;
}
