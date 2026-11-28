/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18009D960
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_48e79113779b6b96d55a1518a79da89f_::__lambda_48e79113779b6b96d55a1518a79da89f_ @ 0x18009DA20 (_lambda_48e79113779b6b96d55a1518a79da89f_--__lambda_48e79113779b6b96d55a1518a79da89f_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8d06e8b5212e95cf4b298cce25fe24f0_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_48e79113779b6b96d55a1518a79da89f_::__lambda_48e79113779b6b96d55a1518a79da89f_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
