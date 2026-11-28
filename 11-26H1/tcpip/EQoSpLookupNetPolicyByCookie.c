/*
 * XREFs of EQoSpLookupNetPolicyByCookie @ 0x1401810C8
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x140180654 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x140180A3C (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSpLookupNetPolicyByCookie(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rcx
  _QWORD *i; // rax

  v3 = (_QWORD *)(a1 + 40);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    if ( a2 == i[2] && a3 == i )
      return i + 5;
  }
  return 0LL;
}
