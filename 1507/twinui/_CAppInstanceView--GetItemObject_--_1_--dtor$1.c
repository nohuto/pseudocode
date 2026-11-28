/*
 * XREFs of _CAppInstanceView::GetItemObject_::_1_::dtor$1 @ 0x1803DB9AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::GetItemObject_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 120));
}
