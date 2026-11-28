/*
 * XREFs of ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAccountsSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x180460B00
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x180460D30 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 AccountsSettingsPane_ParserCreateSubstituteElement<AccountsSettingsButton>(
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
              L"accountsSettingsButton",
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
