/*
 * XREFs of ??$try_get_value@I@reg@wil@@YA?AV?$optional@I@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ??0XamlLauncher@@QEAA@XZ
 *     ?IsC2DDisabledByUserSetting@AIXPolicyHelper@@YA_NXZ
 *     _lambda_4d9953ed33f5b87aa302f8b546409f10_::operator()
 * Callees:
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z
 */

__int64 __fastcall wil::reg::try_get_value<unsigned int>(__int64 a1)
{
  unsigned int value_flags_from_value_type; // eax
  __int64 v3; // r8
  const WCHAR *v4; // r9
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = -2147483647LL;
  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)4);
  wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
    (__int64)&v6,
    a1,
    v3,
    v4,
    value_flags_from_value_type);
  return a1;
}
