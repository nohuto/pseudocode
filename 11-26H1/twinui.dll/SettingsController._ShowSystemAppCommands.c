/*
 * XREFs of ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 * Callees:
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z
 */

void __fastcall SettingsController::_ShowSystemAppCommands(SettingsController *this)
{
  const unsigned __int16 *v2; // rsi
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8

  v2 = 0LL;
  if ( (int)CSettingsWidgetFactory::GetApplicationCommands(
              *((const unsigned __int16 ***)this + 8),
              (struct CSettingsWidget ***)this + 30,
              (unsigned int *)this + 62,
              (bool *)this + 252) >= 0 )
  {
    v3 = *((_QWORD *)this + 24);
    v4 = StrToID((__int64)L"eApplicationPaneData");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v3, v4);
    if ( Descendent )
    {
      if ( !*((_BYTE *)this + 72) )
      {
        v2 = *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 128LL);
      }
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 24),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
        v2,
        0);
      SettingsController::_AddAppCommandElements(this, v6, v7);
      SettingsController::_TransitionApplicationPaneContent((__int64)this, Descendent, 0);
    }
  }
}
