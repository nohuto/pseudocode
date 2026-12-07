/*
 * XREFs of TcpBwCleanupSndBwBlock
 * Callers:
 *     TcpCleanupTcbEstats
 *     TcpUpdateTcbEstats
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpBwCleanupSndBwBlock(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = *(_QWORD *)(a1 + 928);
  v3 = *(void **)(*(_QWORD *)(result + 48) + 32LL);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'WBcT');
    result = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(*(_QWORD *)(result + 48) + 32LL) = 0LL;
  }
  return result;
}
