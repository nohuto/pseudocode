/*
 * XREFs of ?IsAppsUseLightTheme@TextUIThemeManager@KeyboardHosting@@SA_NXZ
 * Callers:
 *     ?GetBorderColor@TextUIController@KeyboardHosting@@QEBAKAEBUTextUIViewInfo@2@@Z
 * Callees:
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 */

char KeyboardHosting::TextUIThemeManager::IsAppsUseLightTheme(void)
{
  bool *v0; // rax
  bool v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = KeyboardHosting::TryReadBool(
         &v2,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         L"AppsUseLightTheme");
  return !v0[1] || *v0;
}
