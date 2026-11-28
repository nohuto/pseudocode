/*
 * XREFs of ?_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ @ 0x18045294C
 * Callers:
 *     ?_InitElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452C78 (-_InitElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 *     ??$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z @ 0x180452138 (--$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z @ 0x180453338 (-_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z.c)
 *     ?_SetTouchSwitchOnOffText@CLauncherSettingsUI@@AEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180453430 (-_SetTouchSwitchOnOffText@CLauncherSettingsUI@@AEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

__int64 __fastcall CLauncherSettingsUI::_InitElement_GridMaxRowCount(CLauncherSettingsUI *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rax
  int v6; // esi
  unsigned int v7; // r9d
  int started; // ebx
  CLauncherSettingsUI *v9; // rcx
  void **v11; // [rsp+30h] [rbp-10h] BYREF
  struct DirectUI::TouchSwitch *v12; // [rsp+38h] [rbp-8h]
  int v13; // [rsp+70h] [rbp+30h] BYREF
  int v14; // [rsp+78h] [rbp+38h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+48h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 7);
  v12 = 0LL;
  v11 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  v3 = StrToID(L"idToggleMaxNumberOfRows");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (DirectUI::Element *)element_cast<DirectUI::TouchSwitch>((__int64)Descendent);
  v6 = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)&v11, v5);
  if ( v6 < 0
    || ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
               (const WCHAR *)L"Layout_ShowMaxRows",
               v7,
               &v13) >= 0
      ? (started = v13)
      : (started = (unsigned __int8)IsStartMenuEnabled()),
        SHRegGetDWORDW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
          (const WCHAR *)L"Layout_MaximumAvailableHeightCells",
          &v16) < 0
     || (int)GetScaleFactorForWindow(*((_QWORD *)this + 11), &v15) < 0
     || (int)GetStartTilesScaleFactorForLauncherWindow(*((_QWORD *)this + 11), &v14) < 0
     || !started && v15 != v14 && v16 <= 0xC
     || (v6 = CLauncherSettingsUI::_SetTouchSwitchOnOffText(v9, v12), v6 < 0)
     || (DirectUI::TouchSwitch::SetToggleValue(v12, started),
         *((_BYTE *)this + 97) = started != 0,
         *((_BYTE *)this + 96) = started != 0,
         IsStartMenuEnabled())) )
  {
    CLauncherSettingsUI::_SetElementVisible(this, L"idMaxNumberOfRowsSetting", 0);
    DirectUI::Element::SetEnabled(v12, 0);
  }
  v11 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)&v11);
  return (unsigned int)v6;
}
