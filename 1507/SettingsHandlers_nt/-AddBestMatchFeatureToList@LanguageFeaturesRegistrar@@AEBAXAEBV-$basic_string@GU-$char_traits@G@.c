/*
 * XREFs of ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x18011CE88
 * Callers:
 *     ??$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAW4PayloadType@@1@Z @ 0x18011B5B4 (--$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VC.c)
 *     ??$GetBestMatchFeaturesForTypes@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@2@1@Z @ 0x18011B680 (--$GetBestMatchFeaturesForTypes@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4Payl.c)
 * Callees:
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x18011A928 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18011B4B4 (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 */

__int64 *__fastcall LanguageFeaturesRegistrar::AddBestMatchFeatureToList(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        _QWORD *a4)
{
  __int64 v4; // r10
  __int64 *v6; // rbx
  __int64 *result; // rax
  const struct CbsLanguageFeature *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v6 = (__int64 *)v4;
  result = *(__int64 **)(v4 + 8);
  while ( !*((_BYTE *)result + 25) )
  {
    if ( *((_DWORD *)result + 8) >= a3 )
    {
      v6 = result;
      result = (__int64 *)*result;
    }
    else
    {
      result = (__int64 *)result[2];
    }
  }
  if ( v6 == (__int64 *)v4 || a3 < *((_DWORD *)v6 + 8) )
    v6 = *(__int64 **)(a1 + 24);
  if ( v6 != (__int64 *)v4 )
  {
    result = FindClosestPackage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
               (__int64 *)&v8,
               v6[5],
               v6[6],
               a2);
    if ( v8 != (const struct CbsLanguageFeature *)v6[6] )
      return (__int64 *)std::vector<CbsLanguageFeature>::push_back(a4, v8);
  }
  return result;
}
