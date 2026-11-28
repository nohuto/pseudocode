/*
 * XREFs of ??1?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BEACC
 * Callers:
 *     _CUNCBar::CUNCBar_::_1_::dtor$1 @ 0x180411253 (_CUNCBar--CUNCBar_--_1_--dtor$1.c)
 *     _CUNCBar::_CUNCBar_::_1_::dtor$1 @ 0x180430498 (_CUNCBar--_CUNCBar_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IRunnableTask>::~ComPtr<IRunnableTask>(CLogoLoadTask **a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(a1, a2);
}
