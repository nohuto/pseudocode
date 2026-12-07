/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@_KG@Z
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??R_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_@@SA@QEAGQEBG_K2G@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 */

char **__fastcall std::wstring::_Reallocate_grow_by<_lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_,unsigned __int64,unsigned short>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  char *v10; // rax
  char *v11; // rsi
  char *v12; // rbx

  v4 = (__int64)a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
  {
    std::_Xlen_string();
  }
  v7 = v4 + a2;
  v8 = std::wstring::_Calculate_growth((__int64)a1, v4 + a2);
  if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v9 = (unsigned __int64)a1[3];
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v8 + 2);
  a1[2] = (char *)v7;
  v11 = v10;
  a1[3] = (char *)v8;
  if ( v9 <= 7 )
  {
    _lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_::operator()(v10, a1, v4, a4);
  }
  else
  {
    v12 = *a1;
    _lambda_c9b5a091376c3c5fb2cb89f1e6cdd813_::operator()(v10, *a1, v4, a4);
    std::_Deallocate<16>(v12, (const struct std::nothrow_t *)(2 * v9 + 2));
  }
  *a1 = v11;
  return a1;
}
