/*
 * XREFs of ?create_key@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBAXPEBGPEAPEAUHKEY__@@W4key_access@34@@Z
 * Callers:
 *     ?create_unique_key@reg@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEAUHKEY__@@PEBGW4key_access@12@@Z
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get_access_flags@reg_view_details@reg@wil@@YAKW4key_access@23@@Z
 *     __security_check_cookie
 */

int __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::create_key(
        HKEY *a1,
        const WCHAR *a2,
        HKEY *a3,
        const char *a4)
{
  REGSAM samDesired; // eax
  int result; // eax
  bool v9; // sf
  DWORD dwOptions; // [rsp+20h] [rbp-58h]
  DWORD dwDisposition; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a3 = 0LL;
  dwDisposition = 0;
  samDesired = wil::reg::reg_view_details::get_access_flags(1, (__int64)a2, (__int64)a3, a4);
  result = RegCreateKeyExW(*a1, a2, 0, 0LL, 0, samDesired, 0LL, a3, &dwDisposition);
  v9 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v9 = result < 0;
  }
  if ( v9 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      7335LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)result,
      dwOptions);
  }
  return result;
}
