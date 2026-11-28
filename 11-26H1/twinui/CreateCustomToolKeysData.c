/*
 * XREFs of CreateCustomToolKeysData @ 0x1802335E8
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802379A0 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18020744C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180237FD4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall CreateCustomToolKeysData(void **Src, unsigned int **a2)
{
  char v3; // bp
  char v4; // di
  char v5; // si
  unsigned int v6; // r9d
  unsigned int *i; // r8

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  for ( i = *a2; i != a2[1]; ++i )
  {
    if ( *i != 16 )
    {
      if ( *i == 17 )
      {
        v4 = 1;
        continue;
      }
      if ( *i == 18 )
      {
        v3 = 1;
        continue;
      }
      if ( *i - 160 >= 2 )
      {
        v6 = *i;
        continue;
      }
    }
    v5 = 1;
  }
  std::to_wstring(Src, v6);
  if ( v3 )
    std::wstring::append(Src, L"a", 1uLL);
  if ( v4 )
    std::wstring::append(Src, L"c", 1uLL);
  if ( v5 )
    std::wstring::append(Src, L"s", 1uLL);
  return Src;
}
