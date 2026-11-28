/*
 * XREFs of ?GetElementProviderImpl@CGridListTileElement@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x180362740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CGridListTileElement::GetElementProviderImpl(
        __int64 this,
        __int64 a2,
        CGridTileElementProvider **a3)
{
  return BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::Create(
           this,
           a2,
           a3);
}
