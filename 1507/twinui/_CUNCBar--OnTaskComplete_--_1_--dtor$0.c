/*
 * XREFs of _CUNCBar::OnTaskComplete_::_1_::dtor$0 @ 0x180432BFE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CUNCBar::OnTaskComplete_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 64));
}
