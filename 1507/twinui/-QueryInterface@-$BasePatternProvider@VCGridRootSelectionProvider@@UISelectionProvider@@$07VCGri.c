/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07VCGridRootSelectionProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803027B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<CGridRootSelectionProvider,ISelectionProvider,8,CGridRootSelectionProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
