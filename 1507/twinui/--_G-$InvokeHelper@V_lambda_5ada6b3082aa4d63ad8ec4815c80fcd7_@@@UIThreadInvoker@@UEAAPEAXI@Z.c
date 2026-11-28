/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@UEAAPEAXI@Z @ 0x18045D1F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::__lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_ @ 0x18045D0F4 (_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_--__lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_.c)
 */

_QWORD *__fastcall UIThreadInvoker::InvokeHelper<_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::__lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_((__int64)(a1 + 1));
  *a1 = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
