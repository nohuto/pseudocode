/*
 * XREFs of _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$3 @ 0x180266EC4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ApplicationViewOperation *__fastcall FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
           (ApplicationViewOperation **)(a2 + 48),
           (volatile int *)a2);
}
