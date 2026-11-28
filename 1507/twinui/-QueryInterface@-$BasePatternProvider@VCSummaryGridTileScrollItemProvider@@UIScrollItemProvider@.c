/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05VCSummaryGridTileScrollItemProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
