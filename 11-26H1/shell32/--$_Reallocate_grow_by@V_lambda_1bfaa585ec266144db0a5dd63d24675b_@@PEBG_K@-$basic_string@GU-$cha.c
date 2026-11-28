/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_1bfaa585ec266144db0a5dd63d24675b_@@PEBG_K@Z @ 0x1802F7308
 * Callers:
 *     ??$_Append@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18029091C (--$_Append@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x1801B3654 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180239610 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_1bfaa585ec266144db0a5dd63d24675b_,unsigned short const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  __int64 v5; // rbx
  __int64 v8; // rbp
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r13
  _QWORD *v11; // rax
  size_t v12; // r8
  _QWORD *v13; // rsi
  char *v14; // r14
  size_t v15; // rbp
  __int64 v16; // r12
  _QWORD *v17; // rbx

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    std::_Xlen_string();
  v8 = v5 + a2;
  v9 = std::wstring::_Calculate_growth((__int64)Src, v5 + a2);
  if ( v9 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v10 = Src[3];
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(2 * (v9 + 1));
  v12 = 2 * v5;
  Src[2] = v8;
  v13 = v11;
  Src[3] = v9;
  v14 = (char *)v11 + 2 * v5;
  v15 = 2 * a5;
  v16 = v5 + a5;
  if ( v10 <= 7 )
  {
    memcpy_0(v11, Src, v12);
    memcpy_0(v14, a4, v15);
    *((_WORD *)v13 + v16) = 0;
  }
  else
  {
    v17 = (_QWORD *)*Src;
    memcpy_0(v11, (const void *)*Src, v12);
    memcpy_0(v14, a4, v15);
    *((_WORD *)v13 + v16) = 0;
    std::_Deallocate<16>(v17, (const struct std::nothrow_t *)(2 * v10 + 2));
  }
  *Src = v13;
  return Src;
}
