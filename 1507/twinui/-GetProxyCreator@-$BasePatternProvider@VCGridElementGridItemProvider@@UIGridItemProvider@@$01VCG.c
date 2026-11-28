/*
 * XREFs of ?GetProxyCreator@?$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGridItemProxy@@@@UEAAP6APEAVProviderProxy@DirectUI@@PEAVElement@3@@ZXZ @ 0x180154360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall *BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::GetProxyCreator())(struct DirectUI::Element *)
{
  return BaseProviderProxy<CGridElementGridItemProxy>::Create;
}
