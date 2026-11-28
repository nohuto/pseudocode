/*
 * XREFs of ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1804603B8
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18045F4E8 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x18045DEF8 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x18045F9F8 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18046064C (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x18046720C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 */

void __fastcall SettingsController::_ShowSystemAppCommands(SettingsController *this)
{
  const unsigned __int16 *v2; // rsi
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbx

  v2 = 0LL;
  if ( (int)CSettingsWidgetFactory::GetApplicationCommands(
              *((struct AppInfo **)this + 8),
              (struct CSettingsWidget ***)this + 30,
              (unsigned int *)this + 62,
              (bool *)this + 252) >= 0 )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v4 = StrToID(L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    if ( Descendent )
    {
      if ( !*((_BYTE *)this + 72) )
        v2 = *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 128LL);
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 24),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
        v2,
        0);
      SettingsController::_AddAppCommandElements(this);
      SettingsController::_TransitionApplicationPaneContent(this, Descendent, 0LL);
    }
  }
}
