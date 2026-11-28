/*
 * XREFs of ?IsMotionAccentId@CAccentResources@@SA_NI@Z @ 0x18028F2AC
 * Callers:
 *     ?TranslateAccentId@CAccentResources@@SAII@Z @ 0x180291DB4 (-TranslateAccentId@CAccentResources@@SAII@Z.c)
 *     ?GetAccentFlags@CAccentResources@@SAKI@Z @ 0x180298854 (-GetAccentFlags@CAccentResources@@SAKI@Z.c)
 *     ?GetAccentIndex@CAccentResources@@SAII@Z @ 0x18029888C (-GetAccentIndex@CAccentResources@@SAII@Z.c)
 *     ?GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z @ 0x1802988D4 (-GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 *     ?GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z @ 0x180454378 (-GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CAccentResources::IsMotionAccentId(int a1)
{
  char result; // al
  _DWORD *v2; // rdx
  unsigned int v3; // r8d

  result = 0;
  v2 = &unk_18068C6C0;
  v3 = 0;
  while ( a1 != *v2 )
  {
    ++v3;
    v2 += 16;
    if ( v3 >= 0x14 )
      return result;
  }
  return 1;
}
