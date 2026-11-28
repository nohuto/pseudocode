/*
 * XREFs of _CDesktopPositioner::ResizeView_::_1_::dtor$0 @ 0x180494ED4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ApplicationViewOperation *__fastcall CDesktopPositioner::ResizeView_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
           (ApplicationViewOperation **)(a2 + 48),
           (volatile int *)a2);
}
