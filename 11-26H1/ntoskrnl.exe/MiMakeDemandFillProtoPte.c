/*
 * XREFs of MiMakeDemandFillProtoPte
 * Callers:
 *     MiInitializePrototypePtes
 * Callees:
 *     MiMakeDemandZeroPte
 */

__int64 __fastcall MiMakeDemandFillProtoPte(unsigned __int64 a1)
{
  __int16 v1; // dx
  __int64 v2; // rax

  v1 = a1;
  if ( !a1 )
  {
    a1 = MiMakeDemandZeroPte(4) & 0xFFFFFFFFFFFFFC1FuLL;
  }
  v2 = a1 | 0x400;
  if ( (v1 & 0x400) != 0 )
  {
    v2 = a1;
  }
  return v2 | 0x400000000000000LL;
}
