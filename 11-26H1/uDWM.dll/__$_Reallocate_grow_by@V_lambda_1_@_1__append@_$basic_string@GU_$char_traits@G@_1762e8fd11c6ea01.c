/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV34@_KG@Z@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@0G@Z@_KG@Z
 * Callers:
 *     ?CreateTextFormat@CDWriteText@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??R_lambda_1_@?1??append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV23@_KG@Z@QEBA@QEAGQEBG00G@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

__int64 __fastcall ____Reallocate_grow_by_V_lambda_1___1__append___basic_string_GU__char_traits_G_std__V__allocator_G_2__std__QEAAAEAV34__KG_Z__KG___basic_string_GU__char_traits_G_std__V__allocator_G_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_0G_Z__KG_Z(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r13
  char *v10; // rax
  __int64 v11; // rcx
  char *v12; // rsi
  void *v14; // rbx

  v4 = *(_QWORD *)(a1 + 16);
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
  {
    std::_Dwm_Xlength_error((const char *)a1);
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = v4 + a2;
  v9 = std::wstring::_Calculate_growth(a1, v4 + a2);
  if ( v9 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * (v9 + 1));
  *(_QWORD *)(a1 + 16) = v8;
  v12 = v10;
  *(_QWORD *)(a1 + 24) = v9;
  if ( v7 > 7 )
  {
    v14 = *(void **)a1;
    `std::wstring::append'::`2'::_lambda_1_::operator()(v11, v10, *(const void **)a1, v4, a4);
    std::_Deallocate<16>(v14, (const struct std::nothrow_t *)(2 * v7 + 2));
  }
  else
  {
    `std::wstring::append'::`2'::_lambda_1_::operator()(v11, v10, (const void *)a1, v4, a4);
  }
  *(_QWORD *)a1 = v12;
  return a1;
}
