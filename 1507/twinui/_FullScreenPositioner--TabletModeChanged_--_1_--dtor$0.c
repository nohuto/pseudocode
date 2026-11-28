/*
 * XREFs of _FullScreenPositioner::TabletModeChanged_::_1_::dtor$0 @ 0x1802672B1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ApplicationViewOperation *__fastcall FullScreenPositioner::TabletModeChanged_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
           (ApplicationViewOperation **)(a2 + 80),
           (volatile int *)a2);
}
