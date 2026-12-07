/*
 * XREFs of MiAllocateZeroPageDecisionTraceBuffer
 * Callers:
 *     MiUpdateEngineConfiguration
 * Callees:
 *     ExAllocatePoolMm
 */

_DWORD *__fastcall MiAllocateZeroPageDecisionTraceBuffer(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r9
  __int64 i; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // rbx
  _DWORD *result; // rax

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16) + 56320LL * a2;
  for ( i = 0LL; i != 2; ++i )
  {
    v5 = *(_QWORD *)((i << 10) + v3 + 16);
    if ( v5 )
    {
      v2 += MiPageSizes[i] * v5;
    }
  }
  v6 = v2 >> 12;
  if ( (unsigned int)v6 < 0x100 )
  {
    LODWORD(v6) = 256;
  }
  result = ExAllocatePoolMm(64LL, 16LL * (unsigned int)v6, 1767532877LL, a2 | 0x80000000);
  if ( result )
  {
    *result = v6;
    result[1] = 0;
    result[2] = 1;
  }
  return result;
}
