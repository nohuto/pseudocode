/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804A4E80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6e7684dfc2d64c301a96879ca99866fd_::__lambda_6e7684dfc2d64c301a96879ca99866fd_ @ 0x1804A4D1C (_lambda_6e7684dfc2d64c301a96879ca99866fd_--__lambda_6e7684dfc2d64c301a96879ca99866fd_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e7684dfc2d64c301a96879ca99866fd_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_6e7684dfc2d64c301a96879ca99866fd_::__lambda_6e7684dfc2d64c301a96879ca99866fd_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
