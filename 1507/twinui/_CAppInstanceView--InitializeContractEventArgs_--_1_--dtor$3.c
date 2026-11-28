/*
 * XREFs of _CAppInstanceView::InitializeContractEventArgs_::_1_::dtor$3 @ 0x1803DCF01
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppInstanceView::InitializeContractEventArgs_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 48),
           (volatile int *)a2);
}
