/*
 * XREFs of ??$?RU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@QEBA?A_PAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@Z
 * Callers:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@V_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@0@V10@V10@V_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 */

bool __fastcall _lambda_74a77eb88c5e117184bbeb7a4649bcc7_::operator()<std::pair<std::wstring,unsigned __int64>>(
        __int64 **a1)
{
  _QWORD *v1; // r10
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  winrt::hstring::operator std::basic_string_view<unsigned short>(*a1, &v6);
  v2 = std::wstring::operator std::basic_string_view<unsigned short>(v1, v7);
  return std::_Traits_equal<std::char_traits<unsigned short>>(*v2, v2[1], v3, v4);
}
