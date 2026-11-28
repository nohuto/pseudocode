/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18004DA40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::__lambda_1df17321159e7c6b23e8ffac5d202fb6_ @ 0x18004DB10 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--__lambda_1df17321159e7c6b23e8ffac5d202fb6_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1df17321159e7c6b23e8ffac5d202fb6_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_1df17321159e7c6b23e8ffac5d202fb6_::__lambda_1df17321159e7c6b23e8ffac5d202fb6_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
