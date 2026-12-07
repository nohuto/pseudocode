/*
 * XREFs of MiPurgeValidPage
 * Callers:
 *     MiPurgeSubsection
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiPurgeValidPage(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 result; // rax

  v3 = 48 * ((a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  result = *(unsigned int *)(v3 + 32);
  if ( (unsigned __int16)result > 2u )
  {
    ++*(_QWORD *)(a3 + 24);
  }
  if ( (a2 & 0x1FF000) == 0 )
  {
    result = 0xFFFFF00000000001uLL;
    *(_QWORD *)v3 = (*(_QWORD *)(a3 + 16) >> 3) ^ (*(_QWORD *)v3 ^ (*(_QWORD *)(a3 + 16) >> 3)) & 0xFFFFF00000000001uLL;
    *(_QWORD *)(a3 + 16) = v3;
  }
  return result;
}
