/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_8f8f295ab618e8a9dfad49614671c0dd_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18044D680
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8f8f295ab618e8a9dfad49614671c0dd_::__lambda_8f8f295ab618e8a9dfad49614671c0dd_ @ 0x18044D588 (_lambda_8f8f295ab618e8a9dfad49614671c0dd_--__lambda_8f8f295ab618e8a9dfad49614671c0dd_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8f8f295ab618e8a9dfad49614671c0dd_>::`vector deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_8f8f295ab618e8a9dfad49614671c0dd_::__lambda_8f8f295ab618e8a9dfad49614671c0dd_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
