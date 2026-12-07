/*
 * XREFs of MiUpdateWsleAge
 * Callers:
 *     MiActOnValidPte
 * Callees:
 *     MiGetVaAge
 *     MiReadPteShadow
 *     MiSetVaAgeListEx
 *     MiWriteValidPteNewProtection
 */

char __fastcall MiUpdateWsleAge(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v5; // rdi
  char result; // al
  __int64 *v7; // r9
  __int64 PteShadow; // rax

  v5 = a2 << 25 >> 16;
  result = MiGetVaAge(a1, v5);
  if ( a3 != result && (unsigned __int8)result < 8u && (a3 == 7 || result == 7) )
  {
    PteShadow = *v7;
    if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v7, *v7);
    }
    if ( !a3 )
    {
      MiWriteValidPteNewProtection((unsigned __int64)v7, PteShadow | 0x20);
    }
    return MiSetVaAgeListEx(a1, v5, 1u, a3, 0);
  }
  return result;
}
