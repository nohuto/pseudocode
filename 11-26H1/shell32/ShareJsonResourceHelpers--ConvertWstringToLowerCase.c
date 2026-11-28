/*
 * XREFs of ShareJsonResourceHelpers::ConvertWstringToLowerCase @ 0x1802FEB64
 * Callers:
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________ @ 0x1802FB7D0 (ShareJsonResourceHelpers--GetBestEffortCategorizer_std--vector_std--basic_string_unsigned_short_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1801D7410 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Reallocate_grow_by@V_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@@Z @ 0x1802FCF88 (--$_Reallocate_grow_by@V_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@$$V@-$basic_string@GU-$char_t.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18030B7C0 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall ShareJsonResourceHelpers::ConvertWstringToLowerCase(_QWORD *a1, char **a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int16 *v5; // rbp
  unsigned __int16 *v6; // rsi
  unsigned __int16 v7; // ax
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF

  v9[1] = a2;
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v4 = (unsigned __int64)a2[2];
  if ( v4 >= 8 )
  {
    std::wstring::_Reallocate_grow_by<_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_,>(a1, v4);
    a1[2] = 0LL;
  }
  v5 = (unsigned __int16 *)*std::wstring::end(a2, v9);
  if ( (unsigned __int64)a2[3] <= 7 )
    v6 = (unsigned __int16 *)a2;
  else
    v6 = (unsigned __int16 *)*a2;
  while ( v6 != v5 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD))_o_towlower)(*v6);
    std::wstring::push_back(a1, v7);
    ++v6;
  }
  std::wstring::_Tidy_deallocate(a2);
  return a1;
}
