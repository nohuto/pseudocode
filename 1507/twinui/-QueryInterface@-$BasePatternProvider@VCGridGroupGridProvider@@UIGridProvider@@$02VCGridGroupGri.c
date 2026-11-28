/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02VCGridGroupGridProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
