/*
 * XREFs of ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180114A8C
 * Callers:
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x180115004 (-_Add_rep@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1801151A8 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011544C (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_str_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011514C (-_Add_str_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18011B20C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18011B290 (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rax
  unsigned __int16 v5; // ax

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 8) != 6 || (*(_BYTE *)(v2 + 12) & 4) != 0 )
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_str_node();
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v5 = std::_Regex_traits<unsigned short>::translate_nocase(*(_QWORD *)(a1 + 24), a2);
LABEL_8:
    a2 = v5;
    return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(a1 + 8) + 32LL, a2);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x800) != 0 )
  {
    v5 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 24));
    goto LABEL_8;
  }
  return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(a1 + 8) + 32LL, a2);
}
