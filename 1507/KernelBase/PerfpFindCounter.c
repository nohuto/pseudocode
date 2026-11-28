/*
 * XREFs of PerfpFindCounter @ 0x180070F0C
 * Callers:
 *     PerfpGetBufferPointer @ 0x180070EB0 (PerfpGetBufferPointer.c)
 *     PerfpValidateCounter @ 0x1800737C4 (PerfpValidateCounter.c)
 *     PerfpCreateQueryItem @ 0x180074538 (PerfpCreateQueryItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpFindCounter(__int64 a1, int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rax
  _DWORD *i; // r8

  v2 = *(_DWORD *)(a1 + 224);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  for ( i = (_DWORD *)(a1 + 232); *i != a2; i += 8 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0LL;
  }
  return a1 + 32 * v3 + 232;
}
