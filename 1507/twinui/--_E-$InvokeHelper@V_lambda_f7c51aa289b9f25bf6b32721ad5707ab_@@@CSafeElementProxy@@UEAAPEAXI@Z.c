/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_f7c51aa289b9f25bf6b32721ad5707ab_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180364FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_f7c51aa289b9f25bf6b32721ad5707ab_>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_f7c51aa289b9f25bf6b32721ad5707ab_>::`vftable';
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
