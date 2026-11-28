/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18050AE20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8001666b13dd19fbe1f2a15f549c5f2b_::__lambda_8001666b13dd19fbe1f2a15f549c5f2b_ @ 0x18050AA18 (_lambda_8001666b13dd19fbe1f2a15f549c5f2b_--__lambda_8001666b13dd19fbe1f2a15f549c5f2b_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8001666b13dd19fbe1f2a15f549c5f2b_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_8001666b13dd19fbe1f2a15f549c5f2b_::__lambda_8001666b13dd19fbe1f2a15f549c5f2b_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
