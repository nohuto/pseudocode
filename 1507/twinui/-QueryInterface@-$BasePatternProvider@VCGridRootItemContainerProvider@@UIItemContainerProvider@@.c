/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridRootItemContainerProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180302790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19,CGridRootItemContainerProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
