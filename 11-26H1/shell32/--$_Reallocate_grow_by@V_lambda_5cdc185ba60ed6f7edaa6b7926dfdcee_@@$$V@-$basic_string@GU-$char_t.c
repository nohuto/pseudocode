/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@@Z @ 0x1802FCF88
 * Callers:
 *     ShareJsonResourceHelpers::ConvertWstringToLowerCase @ 0x1802FEB64 (ShareJsonResourceHelpers--ConvertWstringToLowerCase.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x1801B3654 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180239610 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_,>(
        _QWORD *Src,
        unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r15
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r14
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  size_t v9; // r8
  _QWORD *v10; // rbx

  v2 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v2 < a2 )
    std::_Xlen_string();
  v4 = v2 + a2;
  v5 = std::wstring::_Calculate_growth((__int64)Src, v2 + a2);
  if ( v5 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v6 = Src[3];
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v5 + 2);
  Src[2] = v4;
  v8 = v7;
  Src[3] = v5;
  v9 = 2 * v2 + 2;
  if ( v6 <= 7 )
  {
    memcpy_0(v7, Src, v9);
  }
  else
  {
    v10 = (_QWORD *)*Src;
    memcpy_0(v7, (const void *)*Src, v9);
    std::_Deallocate<16>(v10, (const struct std::nothrow_t *)(2 * v6 + 2));
  }
  *Src = v8;
  return Src;
}
