/*
 * XREFs of FlFlsProviderDropPackets @ 0x1401B07E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSendNetBufferListChainCleanup @ 0x1400EF0A0 (FlpSendNetBufferListChainCleanup.c)
 *     FlFlsProviderDropPacketsHelper @ 0x1401B0848 (FlFlsProviderDropPacketsHelper.c)
 */

_QWORD *__fastcall FlFlsProviderDropPackets(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _QWORD *result; // rax
  _QWORD *v6; // rbx

  result = (_QWORD *)(a4 + 8);
  v6 = *(_QWORD **)(a4 + 8);
  if ( v6 )
  {
    *result = 0LL;
    *(_QWORD *)(a4 + 16) = result;
    FlFlsProviderDropPacketsHelper(a1, a2, v6, a3);
    if ( (*(_BYTE *)(a2 + 16) & 4) == 0 )
      FlpSendNetBufferListChainCleanup(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL), v6);
    return (_QWORD *)NetioDereferenceNetBufferListChain(v6, 0LL);
  }
  return result;
}
