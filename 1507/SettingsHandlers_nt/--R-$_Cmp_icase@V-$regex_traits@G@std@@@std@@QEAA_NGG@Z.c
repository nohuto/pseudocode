/*
 * XREFs of ??R?$_Cmp_icase@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x180110CA4
 * Callers:
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_icase@V?$regex_traits@G@std@@@0@_N@Z @ 0x18010CCD0 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s_ea_18010CCD0.c)
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_icase@V?$regex_traits@G@std@@@0@_N@Z @ 0x18010CE90 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s_ea_18010CE90.c)
 * Callees:
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18011B290 (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

bool __fastcall std::_Cmp_icase<std::regex_traits<unsigned short>>::operator()(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 a3)
{
  __int16 v5; // bx

  v5 = std::_Regex_traits<unsigned short>::translate_nocase(*a1, a2);
  return v5 == (__int16)std::_Regex_traits<unsigned short>::translate_nocase(*a1, a3);
}
