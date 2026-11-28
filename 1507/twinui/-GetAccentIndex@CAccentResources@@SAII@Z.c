/*
 * XREFs of ?GetAccentIndex@CAccentResources@@SAII@Z @ 0x18029888C
 * Callers:
 *     ?GetAccentFlags@CAccentResources@@SAKI@Z @ 0x180298854 (-GetAccentFlags@CAccentResources@@SAKI@Z.c)
 *     ?GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z @ 0x1802988D4 (-GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 *     ?GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z @ 0x180454378 (-GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z.c)
 * Callees:
 *     ?IsMotionAccentId@CAccentResources@@SA_NI@Z @ 0x18028F2AC (-IsMotionAccentId@CAccentResources@@SA_NI@Z.c)
 */

__int64 __fastcall CAccentResources::GetAccentIndex(int a1)
{
  unsigned int v1; // eax
  unsigned int v2; // r9d
  int v3; // r10d
  _DWORD *i; // rcx

  v1 = -1;
  if ( a1 == -1 )
    return v1;
  if ( CAccentResources::IsMotionAccentId(a1) )
  {
    v1 = v2;
    for ( i = &unk_18068CE00; v3 != *i; i += 16 )
    {
      if ( ++v1 >= 0x14 )
        return v2;
    }
    return v1;
  }
  return v2;
}
