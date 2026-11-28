/*
 * XREFs of ?GetProxyCreator@?$BasePatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@VCGridGroupInvokeProxy@@@@UEAAP6APEAVProviderProxy@DirectUI@@PEAVElement@3@@ZXZ @ 0x180154310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall *BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>::GetProxyCreator())(struct DirectUI::Element *)
{
  return BaseProviderProxy<CGridGroupInvokeProxy>::Create;
}
