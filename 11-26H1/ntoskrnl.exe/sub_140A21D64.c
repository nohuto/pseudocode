/*
 * XREFs of sub_140A21D64
 * Callers:
 *     sub_140A21A4C
 * Callees:
 *     ExGenRandom
 *     sub_140A21DF8
 */

__int64 __fastcall sub_140A21D64(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // r14d
  __int64 v7; // rcx
  __int64 result; // rax

  if ( a2 )
  {
    v5 = (unsigned int)(a2 + 63) >> 6;
    if ( v5 + 1 > 0x400 )
    {
      return 3221225621LL;
    }
    v6 = (ExGenRandom(1) & 0x7FFFFFFFuLL) % (1023 - v5 + 1);
    v7 = sub_140A21DF8(a1, v6, 1023 - v5, (struct _KLOCK_ENTRIES *)v5);
    if ( !v7 )
    {
      v7 = sub_140A21DF8(a1, 0, v6, (struct _KLOCK_ENTRIES *)v5);
    }
  }
  else
  {
    v7 = 0LL;
  }
  result = 0LL;
  if ( a3 )
  {
    *a3 = v7;
  }
  return result;
}
