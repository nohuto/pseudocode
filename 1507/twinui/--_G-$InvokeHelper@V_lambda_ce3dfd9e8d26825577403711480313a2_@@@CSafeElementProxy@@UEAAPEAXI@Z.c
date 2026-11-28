/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_ce3dfd9e8d26825577403711480313a2_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180364F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_ce3dfd9e8d26825577403711480313a2_>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_ce3dfd9e8d26825577403711480313a2_>::`vftable';
  CSafeElementProxy::Release(a1[9]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
