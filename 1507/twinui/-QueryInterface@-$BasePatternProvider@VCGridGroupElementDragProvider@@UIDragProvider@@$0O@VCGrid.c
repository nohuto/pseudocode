/*
 * XREFs of ?QueryInterface@?$BasePatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@VCGridGroupElementDragProxy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>::QueryInterface(
        __int64 a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           (void *)(a1 - 32),
           (LPCQITAB)&`BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
