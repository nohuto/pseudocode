/*
 * XREFs of _CAppInstanceView::GetSelectedItems_::_1_::dtor$1 @ 0x1803DC0CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::GetSelectedItems_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 176));
}
