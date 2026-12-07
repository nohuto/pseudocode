/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callees:
 *     ??$_Traits_rfind@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

__int64 __fastcall std::wstring::rfind(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  const __m128i *v3; // rdx
  unsigned __int64 v4; // r8
  __m128i *v5; // r10
  unsigned __int64 v6; // rcx

  v2 = std::_WChar_traits<wchar_t>::length(a2);
  v6 = v5[1].m128i_u64[0];
  if ( v5[1].m128i_i64[1] > 7uLL )
  {
    v5 = (__m128i *)v5->m128i_i64[0];
  }
  return std::_Traits_rfind<std::char_traits<unsigned short>>(v5, v6, v4, v3, v2);
}
