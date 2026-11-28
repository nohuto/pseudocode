/*
 * XREFs of ??0locale@std@@QEAA@AEBV01@@Z @ 0x180110174
 * Callers:
 *     ?getloc@?$_Regex_traits@G@std@@QEBA?AVlocale@2@XZ @ 0x18011A6D4 (-getloc@-$_Regex_traits@G@std@@QEBA-AVlocale@2@XZ.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x18020D50C (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?GetMatchingRegex@?A0x307e4f83@WUUtil@@YA?AV?$basic_regex@GV?$regex_traits@G@std@@@std@@XZ @ 0x180213D60 (-GetMatchingRegex@-A0x307e4f83@WUUtil@@YA-AV-$basic_regex@GV-$regex_traits@G@std@@@std@@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

std::locale *__fastcall std::locale::locale(std::locale *this, const struct std::locale *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return this;
}
