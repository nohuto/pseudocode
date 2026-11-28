/*
 * XREFs of _CUNCBar::_CUNCBar_::_1_::dtor$1 @ 0x180430498
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUNCBar::_CUNCBar_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IRunnableTask>::~ComPtr<IRunnableTask>(
           (CLogoLoadTask **)(*(_QWORD *)(a2 + 64) + 256LL),
           (volatile int *)a2);
}
