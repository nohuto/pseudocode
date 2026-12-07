/*
 * XREFs of AccelpPrepareCompressionBufferForHeader
 * Callers:
 *     AccelpQatCompressionDecompression
 *     AccelpSiovIaaCompressionDecompression
 * Callees:
 *     <none>
 */

__int64 __fastcall AccelpPrepareCompressionBufferForHeader(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 88);
  v3 = *(unsigned int *)(v1 + 16);
  v4 = *(_DWORD *)(a1 + 80);
  v5 = v3 + *(_DWORD *)(v1 + 20);
  if ( v4 < v5 )
  {
    return 3221225507LL;
  }
  *(_QWORD *)(a1 + 72) += v3;
  result = 0LL;
  *(_DWORD *)(a1 + 80) = v4 - v5;
  return result;
}
