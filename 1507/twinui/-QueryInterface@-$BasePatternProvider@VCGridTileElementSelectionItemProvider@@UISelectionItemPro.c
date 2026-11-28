/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VCGridTileElementSelectionItemProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803578A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
