/*
 * XREFs of ?is@?$ctype@G@std@@QEBA_NFG@Z @ 0x18011A6F8
 * Callers:
 *     ?do_scan_is@?$ctype@G@std@@MEBAPEBGFPEBG0@Z @ 0x180119EF0 (-do_scan_is@-$ctype@G@std@@MEBAPEBGFPEBG0@Z.c)
 *     ?do_scan_not@?$ctype@G@std@@MEBAPEBGFPEBG0@Z @ 0x180119F50 (-do_scan_not@-$ctype@G@std@@MEBAPEBGFPEBG0@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011A754 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall std::ctype<unsigned short>::is(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, a3);
}
