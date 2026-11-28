/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18048E390
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_b74606138bd3cf8e325c69e6f62cdc75_>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_b74606138bd3cf8e325c69e6f62cdc75_>::`vftable';
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
