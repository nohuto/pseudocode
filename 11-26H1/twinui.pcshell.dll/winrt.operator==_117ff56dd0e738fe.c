/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SchemaNameAreRegisteredProtocol@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 */

bool __fastcall winrt::operator==(__int64 a1, _QWORD *a2)
{
  __m128i v2; // xmm1
  RTL_SRWLOCK *v3; // r8
  const wchar_t **v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>(a2, &v6);
  v4 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(v3, &v7);
  return std::_Traits_equal<std::char_traits<unsigned short>>(
           *v4,
           (size_t)v4[1],
           (const wchar_t *)v2.m128i_i64[0],
           _mm_srli_si128(v2, 8).m128i_i64[0]);
}
