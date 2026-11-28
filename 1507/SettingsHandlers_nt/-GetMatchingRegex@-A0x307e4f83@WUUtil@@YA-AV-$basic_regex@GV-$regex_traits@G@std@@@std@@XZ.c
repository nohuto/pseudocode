/*
 * XREFs of ?GetMatchingRegex@?A0x307e4f83@WUUtil@@YA?AV?$basic_regex@GV?$regex_traits@G@std@@@std@@XZ @ 0x180213D60
 * Callers:
 *     ?GetLangTagFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180213C5C (-GetLangTagFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@A.c)
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180213E18 (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x180110174 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z @ 0x1801192A4 (-_Reset@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall WUUtil::`anonymous namespace'::GetMatchingRegex(_QWORD *a1)
{
  InitOnceExecuteOnce(
    &WUUtil::`anonymous namespace'::initOnce,
    WUUtil::`anonymous namespace'::InitRegexesCallback,
    0LL,
    0LL);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::locale::locale((std::locale *)(a1 + 3), (const struct std::locale *)&qword_180376700);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset(
    a1,
    WUUtil::`anonymous namespace'::titleMatchRegex);
  return a1;
}
