/*
 * XREFs of ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180112AA4
 * Callers:
 *     ??$FindClosestLanguage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18010C598 (--$FindClosestLanguage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string.c)
 *     ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x180114498 (-ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z.c)
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18011B4B4 (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 *     ??$MaximumScoredElementAtOrAboveThreshold@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_70459aff58a0f8e882fd6bc65852d910_@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@V_lambda_70459aff58a0f8e882fd6bc65852d910_@@@Z @ 0x18011BAD8 (--$MaximumScoredElementAtOrAboveThreshold@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_38b0aa66c025d4ea23bcd6cce6b345b1_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0V_lambda_38b0aa66c025d4ea23bcd6cce6b345b1_@@@Z @ 0x18011C818 (--$find_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 */

__int64 __fastcall GetLanguagesClosenessScore(const WCHAR *a1, const WCHAR *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  int v6; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v7, a2);
  v4 = v7[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v8, a1);
  if ( (int)Bcp47GetDistance(v8[0], v4, &v6) >= 0 )
    return (unsigned int)(100 - v6);
  return v3;
}
