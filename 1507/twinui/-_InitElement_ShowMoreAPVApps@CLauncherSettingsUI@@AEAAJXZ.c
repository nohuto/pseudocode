/*
 * XREFs of ?_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ @ 0x180452B84
 * Callers:
 *     ?_InitElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452C78 (-_InitElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 *     ??$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z @ 0x180452138 (--$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_SetTouchSwitchOnOffText@CLauncherSettingsUI@@AEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180453430 (-_SetTouchSwitchOnOffText@CLauncherSettingsUI@@AEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

__int64 __fastcall CLauncherSettingsUI::_InitElement_ShowMoreAPVApps(CLauncherSettingsUI *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rax
  int v6; // ebx
  unsigned int v7; // r9d
  int BOOLWithREGSAM; // eax
  CLauncherSettingsUI *v9; // rcx
  int v10; // edi
  char started; // al
  void **v13; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::TouchSwitch *v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+60h] [rbp+8h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 7);
  v13 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  v14 = 0LL;
  v3 = StrToID(L"idToggleShowMoreAPVApps");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (DirectUI::Element *)element_cast<DirectUI::TouchSwitch>((__int64)Descendent);
  v6 = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)&v13, v5);
  if ( v6 >= 0 )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
                       (const WCHAR *)L"Layout_ShowMoreAPVApps",
                       v7,
                       &v15);
    v10 = v15;
    if ( BOOLWithREGSAM < 0 )
      v10 = 0;
    v6 = CLauncherSettingsUI::_SetTouchSwitchOnOffText(v9, v14);
    if ( v6 >= 0 )
    {
      DirectUI::TouchSwitch::SetToggleValue(v14, v10);
      *((_BYTE *)this + 99) = v10 != 0;
      *((_BYTE *)this + 98) = v10 != 0;
      started = IsStartMenuEnabled();
      DirectUI::Element::SetEnabled(v14, started == 0);
    }
  }
  v13 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)&v13);
  return (unsigned int)v6;
}
