/*
 * XREFs of ?_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ @ 0x180452AA4
 * Callers:
 *     ?_InitElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452C78 (-_InitElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 *     ??$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z @ 0x180452138 (--$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_SetTouchSwitchOnOffText@CLauncherSettingsUI@@AEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180453430 (-_SetTouchSwitchOnOffText@CLauncherSettingsUI@@AEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

__int64 __fastcall CLauncherSettingsUI::_InitElement_ShowAdminTools(CLauncherSettingsUI *this)
{
  BOOL v2; // edi
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  CLauncherSettingsUI *v7; // rcx
  int v8; // ebx
  void **v10; // [rsp+20h] [rbp-18h] BYREF
  struct DirectUI::TouchSwitch *v11; // [rsp+28h] [rbp-10h]
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"StartMenuAdminTools",
         &v12) >= 0 )
    v2 = v12 != 0;
  v11 = 0LL;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 7);
  v10 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  v4 = StrToID(L"idToggleShowAdminTools");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  v6 = (DirectUI::Element *)element_cast<DirectUI::TouchSwitch>((__int64)Descendent);
  v8 = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)&v10, v6);
  if ( v8 >= 0 )
  {
    v8 = CLauncherSettingsUI::_SetTouchSwitchOnOffText(v7, v11);
    if ( v8 >= 0 )
    {
      DirectUI::TouchSwitch::SetToggleValue(v11, v2);
      *((_DWORD *)this + 26) = v2;
      *((_DWORD *)this + 25) = v2;
    }
  }
  v10 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)&v10);
  return (unsigned int)v8;
}
