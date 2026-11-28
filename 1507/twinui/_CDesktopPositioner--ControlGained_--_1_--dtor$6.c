/*
 * XREFs of _CDesktopPositioner::ControlGained_::_1_::dtor$6 @ 0x180494C9C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ApplicationViewOperation *__fastcall CDesktopPositioner::ControlGained_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
           (ApplicationViewOperation **)(a2 + 32),
           (volatile int *)a2);
}
