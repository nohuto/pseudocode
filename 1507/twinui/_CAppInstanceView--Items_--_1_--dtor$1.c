/*
 * XREFs of _CAppInstanceView::Items_::_1_::dtor$1 @ 0x1803DD14C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::Items_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 96));
}
