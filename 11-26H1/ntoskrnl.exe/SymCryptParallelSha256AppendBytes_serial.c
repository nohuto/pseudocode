/*
 * XREFs of SymCryptParallelSha256AppendBytes_serial
 * Callers:
 *     SymCryptParallelSha256Append
 * Callees:
 *     __security_check_cookie
 *     SymCryptSha256AppendBlocks
 */

__int64 __fastcall SymCryptParallelSha256AppendBytes_serial(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 i; // rbx
  __int64 result; // rax
  unsigned __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    for ( i = 0LL; i < a2; ++i )
    {
      SymCryptSha256AppendBlocks(
        (__m128i *)(**(_QWORD **)(a1 + 8 * i) + 96LL),
        *(__m128i **)(*(_QWORD *)(a1 + 8 * i) + 32LL),
        a3,
        &v8);
      *(_QWORD *)(*(_QWORD *)(a1 + 8 * i) + 32LL) += a3;
      result = *(_QWORD *)(a1 + 8 * i);
      *(_QWORD *)(result + 40) -= a3;
    }
  }
  return result;
}
