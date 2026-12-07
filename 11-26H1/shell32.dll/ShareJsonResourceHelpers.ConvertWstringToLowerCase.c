/*
 * XREFs of ShareJsonResourceHelpers::ConvertWstringToLowerCase
 * Callers:
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@$$V@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall ShareJsonResourceHelpers::ConvertWstringToLowerCase(_QWORD *a1, char **a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int16 *v7; // rbp
  unsigned __int16 *v8; // rsi
  unsigned __int16 v9; // ax
  _QWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF

  v11[1] = a2;
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v6 = (unsigned __int64)a2[2];
  if ( v6 >= 8 )
  {
    std::wstring::_Reallocate_grow_by<_lambda_5cdc185ba60ed6f7edaa6b7926dfdcee_,>(a1, v6);
    a1[2] = 0LL;
  }
  v7 = (unsigned __int16 *)*std::wstring::end(a2, v11, a3, a4);
  if ( (unsigned __int64)a2[3] <= 7 )
  {
    v8 = (unsigned __int16 *)a2;
  }
  else
  {
    v8 = (unsigned __int16 *)*a2;
  }
  while ( v8 != v7 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD))_o_towlower)(*v8);
    std::wstring::push_back(a1, v9);
    ++v8;
  }
  std::wstring::_Tidy_deallocate(a2);
  return a1;
}
