/*
 * XREFs of ?AddRef@?$BasePatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@VCGridTileElementInvokeProxy@@@@UEAAKXZ @ 0x180305410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>::AddRef(
        __int64 a1)
{
  return DirectUI::RefcountBase::AddRef((DirectUI::RefcountBase *)(a1 - 32));
}
