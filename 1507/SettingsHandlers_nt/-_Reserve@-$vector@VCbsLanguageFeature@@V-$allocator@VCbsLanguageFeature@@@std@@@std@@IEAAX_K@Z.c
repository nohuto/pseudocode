/*
 * XREFs of ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180119214
 * Callers:
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x18011A928 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??$GetDependencies@VCbsLanguageFeature@@@CbsFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x18011B74C (--$GetDependencies@VCbsLanguageFeature@@@CbsFeature@@QEBA-AV-$vector@VCbsLanguageFeature@@V-$all.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000CA0C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEBA_K_K@Z @ 0x180117790 (-_Grow_to@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180118EF8 (-_Reallocate@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K.c)
 */

char *__fastcall std::vector<CbsLanguageFeature>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rcx
  char *result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10

  v2 = a1[1];
  result = (char *)(0x2AAAAAAAAAAAAAABLL * (a1[2] - v2));
  if ( !((a1[2] - v2) / 48) )
  {
    v4 = (v2 - *a1) / 48;
    if ( v4 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<CbsLanguageFeature>::_Grow_to(a1, v4 + 1);
    return std::vector<CbsLanguageFeature>::_Reallocate(v8, v5, v6, v7);
  }
  return result;
}
