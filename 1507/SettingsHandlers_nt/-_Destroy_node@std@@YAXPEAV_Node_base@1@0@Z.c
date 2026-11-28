/*
 * XREFs of ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x180116340
 * Callers:
 *     ??_G_Node_assert@std@@UEAAPEAXI@Z @ 0x180111070 (--_G_Node_assert@std@@UEAAPEAXI@Z.c)
 *     ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x1801110F0 (--_E_Node_if@std@@UEAAPEAXI@Z.c)
 *     _std::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Compile_::_1_::catch$0 @ 0x180115F7C (_std--_Parser_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsig_ea_180115F7C.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180119344 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall std::_Destroy_node(struct std::_Node_base *a1, struct std::_Node_base *a2)
{
  struct std::_Node_base *v3; // rsi
  _QWORD *v4; // rax
  struct std::_Node_base *v5; // rdi

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( !v3 )
        break;
      v4 = (_QWORD *)((char *)v3 + 16);
      v5 = v3;
      v3 = (struct std::_Node_base *)*((_QWORD *)v3 + 2);
      *v4 = 0LL;
      (**(void (__fastcall ***)(struct std::_Node_base *, __int64))v5)(v5, 1LL);
    }
    while ( v3 != a2 );
  }
}
