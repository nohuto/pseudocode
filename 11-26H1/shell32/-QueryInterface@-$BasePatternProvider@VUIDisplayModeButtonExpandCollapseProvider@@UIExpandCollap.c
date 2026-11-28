/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00VUIDisplayModeButtonExpandCollapseProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B4800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
