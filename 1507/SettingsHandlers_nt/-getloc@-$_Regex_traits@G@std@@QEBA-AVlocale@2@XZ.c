/*
 * XREFs of ?getloc@?$_Regex_traits@G@std@@QEBA?AVlocale@2@XZ @ 0x18011A6D4
 * Callers:
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x180117580 (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180117600 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 * Callees:
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x180110174 (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

std::locale *__fastcall std::_Regex_traits<unsigned short>::getloc(__int64 a1, std::locale *a2)
{
  std::locale::locale(a2, (const struct std::locale *)(a1 + 16));
  return a2;
}
