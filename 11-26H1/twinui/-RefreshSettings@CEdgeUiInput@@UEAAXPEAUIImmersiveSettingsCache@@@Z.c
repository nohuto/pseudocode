/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x18001E310
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18001E424 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, struct IImmersiveSettingsCache *a2)
{
  bool v2; // bl
  bool v3; // zf
  bool v4; // al
  int pvData; // [rsp+60h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  pcbData = 4;
  pvData = 0;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTLCorner",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData || (v3 = (unsigned int)SHWindowsPolicy(&POLID_DisableRecentApps) == 0, v4 = 0, !v3) )
    v4 = 1;
  CEdgeUiInput::s_fDisableTopLeft = v4;
  pcbData = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTRCorner",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData || (unsigned int)SHWindowsPolicy(&POLID_DisableCharms) )
    v2 = 1;
  CEdgeUiInput::s_fDisableTopRight = v2;
  CEdgeUiInput::s_fDisableTaskbarInvocation = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTitlebarInvocation = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTopRight = 1;
}
