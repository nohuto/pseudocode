/*
 * XREFs of ?_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z @ 0x180453338
 * Callers:
 *     ?OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804524D0 (-OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnSettingChange@CLauncherSettingsUI@@UEAAJHW4WPN_SETTING_POLICY@@@Z @ 0x180452760 (-OnSettingChange@CLauncherSettingsUI@@UEAAJHW4WPN_SETTING_POLICY@@@Z.c)
 *     ?_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ @ 0x18045294C (-_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452C78 (-_InitElements@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CLauncherSettingsUI::_SetElementVisible(
        CLauncherSettingsUI *this,
        const unsigned __int16 *a2,
        char a3)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rax
  int v8; // ebx
  void **v10; // [rsp+20h] [rbp-18h] BYREF
  DirectUI::Element *v11; // [rsp+28h] [rbp-10h]

  v3 = (DirectUI::Element *)*((_QWORD *)this + 7);
  v11 = 0LL;
  v10 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(v3, v5);
  v7 = (DirectUI::Element *)element_cast<DirectUI::Element>((__int64)Descendent);
  v8 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)&v10, v7);
  if ( v8 >= 0 )
    DirectUI::Element::SetLayoutPos(v11, a3 != 0 ? 1 : -3);
  v10 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)&v10);
  return (unsigned int)v8;
}
