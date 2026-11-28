/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800094A4
 * Callers:
 *     WUUtil::_anonymous_namespace_::_dynamic_atexit_destructor_for__titleMatchRegex__ @ 0x1800175D0 (WUUtil--_anonymous_namespace_--_dynamic_atexit_destructor_for__titleMatchRegex__.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18010FB60 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$4 @ 0x18010FDB5 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$4.c)
 *     ?GetLangTagFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180213C5C (-GetLangTagFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@A.c)
 *     _WUUtil::GetLangTagFromTitle_::_1_::dtor$0 @ 0x180213D40 (_WUUtil--GetLangTagFromTitle_--_1_--dtor$0.c)
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180213E18 (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _WUUtil::GetPackageTypeFromTitle_::_1_::dtor$0 @ 0x180213EFC (_WUUtil--GetPackageTypeFromTitle_--_1_--dtor$0.c)
 *     ?InitRegexesCallback@?A0x307e4f83@WUUtil@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180214180 (-InitRegexesCallback@-A0x307e4f83@WUUtil@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180119344 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy();
  std::locale::~locale((std::locale *)(a1 + 24));
}
