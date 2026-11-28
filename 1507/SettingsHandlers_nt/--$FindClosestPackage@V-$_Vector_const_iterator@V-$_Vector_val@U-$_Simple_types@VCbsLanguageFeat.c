/*
 * XREFs of ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18011B4B4
 * Callers:
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x18011CE88 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180112AA4 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801133D4 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ??$MaximumScoredElementAtOrAboveThreshold@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_70459aff58a0f8e882fd6bc65852d910_@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@V_lambda_70459aff58a0f8e882fd6bc65852d910_@@@Z @ 0x18011BAD8 (--$MaximumScoredElementAtOrAboveThreshold@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_38b0aa66c025d4ea23bcd6cce6b345b1_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0V_lambda_38b0aa66c025d4ea23bcd6cce6b345b1_@@@Z @ 0x18011C818 (--$find_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@.c)
 */

__int64 *__fastcall FindClosestPackage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4)
{
  char v5; // si
  __int64 v7; // r9
  const WCHAR *v8; // rax
  char v9; // bl
  char v11; // [rsp+30h] [rbp-58h]
  __int64 v12; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-48h] BYREF

  v5 = 0;
  LODWORD(v12) = 0;
  MaximumScoredElementAtOrAboveThreshold<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_70459aff58a0f8e882fd6bc65852d910_>(a1);
  if ( *a1 == a3 )
    goto LABEL_9;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const WCHAR **)a4;
  if ( (unsigned int)GetLanguagesClosenessScore(a4, (const WCHAR *)L"en-ca") != 100 )
    goto LABEL_9;
  v8 = (const WCHAR *)CbsLanguageFeature::Language(*a1, v13);
  v5 = 1;
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  if ( (unsigned int)GetLanguagesClosenessScore(v8, (const WCHAR *)L"en-ca") == 100 )
LABEL_9:
    v9 = 0;
  else
    v9 = 1;
  if ( (v5 & 1) != 0 )
    std::wstring::_Tidy(v13, 1, 0LL);
  if ( v9 )
  {
    LOBYTE(v7) = v11;
    std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_38b0aa66c025d4ea23bcd6cce6b345b1_>(
      &v12,
      a2,
      a3,
      v7);
    if ( v12 != a3 )
      *a1 = v12;
  }
  return a1;
}
