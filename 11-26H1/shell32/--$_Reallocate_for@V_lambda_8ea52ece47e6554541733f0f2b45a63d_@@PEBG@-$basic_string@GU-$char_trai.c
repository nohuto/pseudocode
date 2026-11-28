/*
 * XREFs of ??$_Reallocate_for@V_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@Z @ 0x1801FC89C
 * Callers:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18021F1E0 (--$_Assign@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x1800F6E5C (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180239610 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_for<_lambda_8ea52ece47e6554541733f0f2b45a63d_,unsigned short const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r14
  char *v9; // rax
  size_t v10; // rbx
  char *v11; // rbp

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v7 = a1[3];
  v8 = std::wstring::_Calculate_growth(a2, v7, 0x7FFFFFFFFFFFFFFEuLL);
  if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * (v8 + 1));
  a1[2] = a2;
  v10 = 2 * a2;
  a1[3] = v8;
  v11 = v9;
  memcpy_0(v9, a4, v10);
  *(_WORD *)&v11[v10] = 0;
  if ( v7 > 7 )
    std::_Deallocate<16>(*a1, 2 * v7 + 2);
  *a1 = v11;
  return a1;
}
