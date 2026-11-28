/*
 * XREFs of ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180116794
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180115C78 (-_ClassAtom@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18000CA64 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x18010ED4C (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x180114D38 (-_Add_equiv@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z.c)
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF@Z @ 0x180114E88 (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF@Z.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1801159BC (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801189B0 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        __int64 a1,
        int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  unsigned __int16 *v5; // rbp
  unsigned int v6; // r14d
  int v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int16 v9; // ax

  v3 = a1;
  if ( a2 == 58 )
  {
    v4 = 1;
  }
  else if ( a2 == 61 )
  {
    v4 = 0;
  }
  else
  {
    v4 = a2 != 46 ? 0xE : 0;
  }
  v5 = *(unsigned __int16 **)a1;
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 124);
  while ( v7 != 58 )
  {
    v8 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v8 <= 0x3E )
    {
      a1 = 0x4000800000000001LL;
      if ( _bittest64(&a1, v8) )
        break;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
    v7 = *(_DWORD *)(v3 + 124);
    ++v6;
  }
  if ( *(_DWORD *)(v3 + 124) != a2 )
    std::_Xregex_error(v4);
  switch ( a2 )
  {
    case ':':
      v9 = std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
             *(_QWORD *)(v3 + 104),
             v5,
             *(unsigned __int16 **)v3,
             BYTE1(*(_DWORD *)(v3 + 112)) & 1);
      if ( !v9 )
        std::_Xregex_error(1u);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(
        v3 + 64,
        v9);
      break;
    case '=':
      if ( v5 == *(unsigned __int16 **)v3 )
        std::_Xregex_error(0);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        v3 + 64,
        (__int64)v5,
        *(_QWORD *)v3,
        v6);
      break;
    case '.':
      if ( v5 == *(unsigned __int16 **)v3 )
        std::_Xregex_error(0);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        a1,
        v5,
        *(_QWORD *)v3,
        v6,
        (unsigned int **)(*(_QWORD *)(v3 + 72) + 32LL));
      break;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
  if ( *(_DWORD *)(v3 + 124) != 93 )
    std::_Xregex_error(v4);
  return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
}
