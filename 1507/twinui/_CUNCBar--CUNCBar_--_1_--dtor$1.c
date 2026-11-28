/*
 * XREFs of _CUNCBar::CUNCBar_::_1_::dtor$1 @ 0x180411253
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUNCBar::CUNCBar_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IRunnableTask>::~ComPtr<IRunnableTask>(
           (CLogoLoadTask **)(*(_QWORD *)(a2 + 64) + 256LL),
           (volatile int *)a2);
}
