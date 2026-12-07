/*
 * XREFs of ??$_Reallocate_for@V_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@Z
 * Callers:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall std::wstring::_Reallocate_for<_lambda_8ea52ece47e6554541733f0f2b45a63d_,unsigned short const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r14
  _QWORD *v9; // rax
  size_t v10; // rbx
  _QWORD *v11; // rbp

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = std::wstring::_Calculate_growth(a2, v7, 0x7FFFFFFFFFFFFFFEuLL);
  if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v9 = std::_Allocate<16,std::_Default_allocate_traits>(2 * (v8 + 1));
  *(_QWORD *)(a1 + 16) = a2;
  v10 = 2 * a2;
  *(_QWORD *)(a1 + 24) = v8;
  v11 = v9;
  memcpy_0(v9, a4, v10);
  *(_WORD *)((char *)v11 + v10) = 0;
  if ( v7 > 7 )
  {
    std::_Deallocate<16>(*(_QWORD **)a1, (const struct std::nothrow_t *)(2 * v7 + 2));
  }
  *(_QWORD *)a1 = v11;
  return a1;
}
