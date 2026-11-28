/*
 * XREFs of OlmGetAverageIndicationLength @ 0x1C0123908
 * Callers:
 *     TcpAllowOffloadReceiveRequest @ 0x1C012C338 (TcpAllowOffloadReceiveRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmGetAverageIndicationLength(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  _WORD *v4; // rax
  __int64 v5; // r10

  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = (_WORD *)(*(_QWORD *)(a1 + 672) + 90LL);
  v5 = 2LL;
  do
  {
    if ( *v4 != 0xFFFF )
    {
      v2 += (unsigned __int16)*v4;
      ++v3;
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  if ( v3 )
    return v2 / v3;
  return v1;
}
