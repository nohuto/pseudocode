/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18044E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_18044E2C4 @ 0x18044E2C4 (sub_18044E2C4.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180450D6C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>::`vector deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  *lpMem = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_8a0e4924eeb726446fc7b1b929002d6d_>::`vftable';
  CSafeElementProxy::Release(lpMem[15]);
  sub_18044E2C4((__int64)(lpMem + 1));
  *lpMem = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
