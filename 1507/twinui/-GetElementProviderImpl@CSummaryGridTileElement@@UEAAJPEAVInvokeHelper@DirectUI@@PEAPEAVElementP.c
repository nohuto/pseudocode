/*
 * XREFs of ?GetElementProviderImpl@CSummaryGridTileElement@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802DD5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSummaryGridTileElement::GetElementProviderImpl(
        __int64 this,
        __int64 a2,
        CSummaryGridTileProvider **a3)
{
  return BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::Create(
           this,
           a2,
           a3);
}
