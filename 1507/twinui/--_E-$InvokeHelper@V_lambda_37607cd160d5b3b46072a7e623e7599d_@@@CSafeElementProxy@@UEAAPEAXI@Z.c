/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18059F980
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_37607cd160d5b3b46072a7e623e7599d_>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_37607cd160d5b3b46072a7e623e7599d_>::`vftable';
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
