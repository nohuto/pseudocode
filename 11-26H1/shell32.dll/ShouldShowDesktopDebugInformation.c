/*
 * XREFs of ?ShouldShowDesktopDebugInformation@@YA_NXZ
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z
 */

bool ShouldShowDesktopDebugInformation(void)
{
  bool result; // al
  int v1; // [rsp+40h] [rbp+8h] BYREF
  char v2; // [rsp+44h] [rbp+Ch]
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = -2147483646LL;
  wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
    (__int64)&v3,
    (__int64)&v1,
    (__int64)L"SOFTWARE\\Microsoft\\SecurityManager",
    L"InternalDevUnlock",
    0x10u);
  result = v2
        && v1 == 1
        && (v3 = -2147483647LL,
            wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
              (__int64)&v3,
              (__int64)&v1,
              (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"DesktopInfo",
              0x10u),
            v2)
        && v1 != 0;
  return result;
}
