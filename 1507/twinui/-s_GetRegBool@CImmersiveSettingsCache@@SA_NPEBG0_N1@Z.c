/*
 * XREFs of ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x1800DD068
 * Callers:
 *     ?s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DC610 (-s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
 *     ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DCFE8 (-s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

bool __fastcall CImmersiveSettingsCache::s_GetRegBool(const WCHAR *a1, const WCHAR *a2, bool a3, unsigned int a4)
{
  char v5; // di
  int v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, a1, a2, a4, &v7) >= 0 )
    a3 = v7 != 0;
  if ( v5 )
    return !a3;
  return a3;
}
