/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180535F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_>::`vftable';
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
