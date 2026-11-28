/*
 * XREFs of ?OnListenedPropertyChanged@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18028FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_OnListenedSearchBoxPropertyChanged@CImmersiveLauncherApps@@AEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802942AC (-_OnListenedSearchBoxPropertyChanged@CImmersiveLauncherApps@@AEAAXPEBUPropertyInfo@DirectUI@@HPE.c)
 */

void __fastcall CImmersiveLauncherApps::OnListenedPropertyChanged(
        CImmersiveLauncherApps *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  int v6; // edi
  bool Bool; // al

  v6 = (int)a4;
  if ( a2 == *((struct DirectUI::Element **)this + 38) )
    CImmersiveLauncherApps::_OnListenedSearchBoxPropertyChanged(this, a3, (int)a4, a4, a6);
  if ( DirectUI::PropNotify::IsEqual(
         a3,
         v6,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::WindowActiveProp) )
  {
    Bool = DirectUI::Value::GetBool(a6);
    CImmersiveLauncherApps::_EnableTypeToSearchHook((CImmersiveLauncherApps *)((char *)this - 48), Bool);
  }
}
