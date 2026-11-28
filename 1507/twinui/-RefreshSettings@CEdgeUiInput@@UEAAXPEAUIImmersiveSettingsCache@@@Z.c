/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1800C1BB0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x1800DCB20 (-GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, struct IImmersiveSettingsCache *a2)
{
  int v3; // eax
  int v4; // eax
  __int64 (__fastcall *v5)(struct IImmersiveSettingsCache *, __int64, int *); // rbx
  int BOOL; // eax
  int started; // eax
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  SHRegGetDWORDW(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    (const WCHAR *)L"DisableTLCorner",
    &v9);
  if ( v9 || (v3 = SHWindowsPolicy(&POLID_DisableRecentApps), CEdgeUiInput::s_fDisableTopLeft = 0, v3) )
    CEdgeUiInput::s_fDisableTopLeft = 1;
  SHRegGetDWORDW(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    (const WCHAR *)L"DisableTRCorner",
    &v9);
  if ( v9 || (v4 = SHWindowsPolicy(&POLID_DisableCharms), CEdgeUiInput::s_fDisableTopRight = 0, v4) )
    CEdgeUiInput::s_fDisableTopRight = 1;
  if ( (unsigned int)IsStartScreenFilterEnabled() )
  {
    CEdgeUiInput::s_fDisableTaskbarInvocation = 1;
  }
  else
  {
    CEdgeUiInput::s_fDisableTaskbarInvocation = 0;
    v5 = *(__int64 (__fastcall **)(struct IImmersiveSettingsCache *, __int64, int *))(*(_QWORD *)a2 + 32LL);
    if ( (char *)v5 == (char *)CImmersiveSettingsCache::GetBOOL )
      BOOL = CImmersiveSettingsCache::GetBOOL(a2, 2LL, &v10);
    else
      BOOL = v5(a2, 2LL, &v10);
    if ( BOOL >= 0
      && !v10
      && (*(int (__fastcall **)(struct IImmersiveSettingsCache *, _QWORD, _DWORD *))(*(_QWORD *)a2 + 32LL))(a2, 0LL, v8) >= 0 )
    {
      CEdgeUiInput::s_fDisableTaskbarInvocation = v8[0] == 0;
    }
  }
  started = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTitlebarInvocation = started != 0;
  CEdgeUiInput::s_fDisableTopRight = 1;
}
