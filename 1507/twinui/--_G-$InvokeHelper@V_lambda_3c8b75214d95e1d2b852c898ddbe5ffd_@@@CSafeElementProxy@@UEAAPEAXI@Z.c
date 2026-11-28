/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180547F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_>::`vftable';
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
