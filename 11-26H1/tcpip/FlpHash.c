/*
 * XREFs of FlpHash @ 0x14011D02C
 * Callers:
 *     FlpLookupGroup @ 0x14011CFC4 (FlpLookupGroup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpHash(__int64 a1, unsigned __int16 a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r10d
  __int64 i; // r9
  int v5; // edx

  v2 = 0;
  v3 = a2;
  for ( i = 0LL; (unsigned int)i < v3; v2 += v5 )
  {
    v5 = *(unsigned __int8 *)(i + a1);
    i = (unsigned int)(i + 1);
  }
  return v2 % 0x1D;
}
