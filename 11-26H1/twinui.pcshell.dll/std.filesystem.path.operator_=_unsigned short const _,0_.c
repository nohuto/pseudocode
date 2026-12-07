/*
 * XREFs of ??$?_0PEBG$0A@@path@filesystem@std@@QEAAAEAV012@AEBQEBG@Z
 * Callers:
 *     _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::operator()
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
std::filesystem *__fastcall std::filesystem::path::operator/=<unsigned short const *,0>(
        std::filesystem *a1,
        __int64 *a2)
{
  std::filesystem::path *v3; // rax
  std::filesystem *v4; // rbx
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  v3 = (std::filesystem::path *)std::filesystem::path::path((__int64)v6, a2);
  v4 = std::filesystem::path::operator/=(a1, v3);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return v4;
}
