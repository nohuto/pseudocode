/*
 * XREFs of ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x1801DC0B0
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180020A94 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x180020F1C (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x180020FB8 (--0InputDialToolInfo@@QEAA@AEBU0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002102C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x180116E8C (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x1801DD1F8 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801DD768 (-_Xlen_string@std@@YAXXZ.c)
 */

void __fastcall std::wstring::_Construct<2,unsigned short const *>(_QWORD *a1, _OWORD *a2, unsigned __int64 a3)
{
  __int64 v6; // rbp
  void *v7; // rax

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  if ( a3 > 7 )
  {
    v6 = std::wstring::_Calculate_growth(a3);
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
    v7 = std::_Allocate<16,std::_Default_allocate_traits>(2 * (v6 + 1));
    *a1 = v7;
    a1[2] = a3;
    a1[3] = v6;
    memcpy_0(v7, a2, 2 * a3 + 2);
  }
  else
  {
    a1[2] = a3;
    a1[3] = 7LL;
    *(_OWORD *)a1 = *a2;
  }
}
