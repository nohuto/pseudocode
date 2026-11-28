/*
 * XREFs of ?ShouldShowDesktopDebugInformation@@YA_NXZ @ 0x1801FB5C0
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1801FB64C (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z @ 0x1802935E4 (--$try_get_value@I@-$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA-AV-$o.c)
 */

bool ShouldShowDesktopDebugInformation(void)
{
  bool result; // al
  int v1; // [rsp+40h] [rbp+8h] BYREF
  char v2; // [rsp+44h] [rbp+Ch]
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = -2147483646LL;
  wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
    &v3,
    &v1,
    L"SOFTWARE\\Microsoft\\SecurityManager",
    L"InternalDevUnlock",
    16);
  result = v2
        && v1 == 1
        && (v3 = -2147483647LL,
            wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
              &v3,
              &v1,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"DesktopInfo",
              16),
            v2)
        && v1 != 0;
  return result;
}
