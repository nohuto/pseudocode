/*
 * XREFs of I_MinCryptFindRootByName
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     RtlCompareMemory
 */

__int64 *__fastcall I_MinCryptFindRootByName(const void **a1, __int64 a2)
{
  __int64 i; // rdi
  __int64 j; // rdi

  for ( i = 0LL; (unsigned int)i < 0x13; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)a1 == LODWORD(RootTable[5 * i])
      && RtlCompareMemory(a1[1], (&off_140BE8EF8)[5 * i], *(unsigned int *)a1) == (unsigned int)a1 )
    {
      return &RootTable[5 * i];
    }
  }
  if ( a2 && (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
  {
    for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
    {
      if ( *(_DWORD *)a1 == *(_DWORD *)&AltRootTable[20 * j]
        && RtlCompareMemory(a1[1], *(&off_140BE6878 + 5 * j), *(unsigned int *)a1) == (unsigned int)a1 )
      {
        return (__int64 *)&AltRootTable[20 * j];
      }
    }
  }
  return 0LL;
}
