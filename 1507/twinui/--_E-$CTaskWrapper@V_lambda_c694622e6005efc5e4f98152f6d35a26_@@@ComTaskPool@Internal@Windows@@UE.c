/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c694622e6005efc5e4f98152f6d35a26_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180061420
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c694622e6005efc5e4f98152f6d35a26_::__lambda_c694622e6005efc5e4f98152f6d35a26_ @ 0x1800614E0 (_lambda_c694622e6005efc5e4f98152f6d35a26_--__lambda_c694622e6005efc5e4f98152f6d35a26_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c694622e6005efc5e4f98152f6d35a26_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_c694622e6005efc5e4f98152f6d35a26_::__lambda_c694622e6005efc5e4f98152f6d35a26_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
