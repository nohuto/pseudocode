/*
 * XREFs of FlpRemoveFlsClientFromServiceChain @ 0x140158EA0
 * Callers:
 *     FlpCleanupFlsServiceChain @ 0x14010467C (FlpCleanupFlsServiceChain.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401B05C0 (FlFlsProviderDetachFromInterface.c)
 * Callees:
 *     FlpFreeServiceChainNode @ 0x140158EF0 (FlpFreeServiceChainNode.c)
 *     FlpFindFlsClientInServiceChain @ 0x1401B173C (FlpFindFlsClientInServiceChain.c)
 */

_QWORD *__fastcall FlpRemoveFlsClientFromServiceChain(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *result; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdx

  result = a4;
  if ( a4 || (result = (_QWORD *)FlpFindFlsClientInServiceChain(a2, a3)) != 0LL )
  {
    v5 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v6 = (_QWORD *)result[1], (_QWORD *)*v6 != result) )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    return (_QWORD *)FlpFreeServiceChainNode(result);
  }
  return result;
}
