/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BB90
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::__lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_ @ 0x180209168 (_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_--__lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::__lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
