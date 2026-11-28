/*
 * XREFs of ?_Destroy@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXPEAUBASELANGUAGETYPE@@0@Z @ 0x180210240
 * Callers:
 *     ??1CDisplayLanguageLocalData@@QEAA@XZ @ 0x18020F6E4 (--1CDisplayLanguageLocalData@@QEAA@XZ.c)
 *     ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180210B5C (-_Reallocate@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180165BA0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

void __fastcall std::vector<BASELANGUAGETYPE>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::vector<std::wstring const>::_Tidy((void **)(v4 + 176));
      v4 += 200LL;
    }
    while ( v4 != a3 );
  }
}
