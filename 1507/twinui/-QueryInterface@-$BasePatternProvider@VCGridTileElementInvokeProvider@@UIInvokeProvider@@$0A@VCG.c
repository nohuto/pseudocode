/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@VCGridTileElementInvokeProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
