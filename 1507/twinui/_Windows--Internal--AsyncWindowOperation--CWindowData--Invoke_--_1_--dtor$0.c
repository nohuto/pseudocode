/*
 * XREFs of _Windows::Internal::AsyncWindowOperation::CWindowData::Invoke_::_1_::dtor$0 @ 0x1801E5C94
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 88),
           (volatile int *)a2);
}
