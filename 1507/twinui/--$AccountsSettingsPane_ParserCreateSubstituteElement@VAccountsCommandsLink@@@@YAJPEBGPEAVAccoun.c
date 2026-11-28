/*
 * XREFs of ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YAJPEBGPEAVAccountsCommandsLink@@PEAVElement@DirectUI@@PEAK@Z @ 0x1804617D4
 * Callers:
 *     ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x180461934 (-Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 AccountsSettingsPane_ParserCreateSubstituteElement<AccountsCommandsLink>(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        ...)
{
  int Element; // ebx
  struct DirectUI::Element *v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, struct DirectUI::Element *);
  Element = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)&g_AccountsSettingsDUIResourceManager,
              L"accountsCommandsLink",
              a2,
              0LL,
              0LL,
              (struct DirectUI::Element **)va);
  if ( Element >= 0 && v6 != a2 )
  {
    Element = -2147418113;
    DirectUI::Element::Destroy(v6, 1);
  }
  return (unsigned int)Element;
}
