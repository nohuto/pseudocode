/*
 * XREFs of ?GetElementProviderImpl@CSubGroupLabelElement@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802EC9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSubGroupLabelElement::GetElementProviderImpl(
        __int64 this,
        __int64 a2,
        CSubGroupLabelElementProvider **a3)
{
  return BaseElementProvider<CSubGroupLabelElementProvider,CSubGroupLabelElementProxy,DirectUI::ElementProvider>::Create(
           this,
           a2,
           a3);
}
