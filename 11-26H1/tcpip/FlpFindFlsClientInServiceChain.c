/*
 * XREFs of FlpFindFlsClientInServiceChain @ 0x1401B173C
 * Callers:
 *     FlpRemoveFlsClientFromServiceChain @ 0x140158EA0 (FlpRemoveFlsClientFromServiceChain.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401B05C0 (FlFlsProviderDetachFromInterface.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FlpFindFlsClientInServiceChain(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*a1; result != a1; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
      return result;
  }
  return 0LL;
}
