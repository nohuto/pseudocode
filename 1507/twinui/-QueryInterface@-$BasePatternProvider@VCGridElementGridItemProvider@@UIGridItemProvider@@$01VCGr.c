/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGridItemProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803038B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
