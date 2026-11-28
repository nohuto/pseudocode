/*
 * XREFs of ?_OnListenedSearchBoxPropertyChanged@CImmersiveLauncherApps@@AEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802942AC
 * Callers:
 *     ?OnListenedPropertyChanged@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18028FDE0 (-OnListenedPropertyChanged@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

void __fastcall CImmersiveLauncherApps::_OnListenedSearchBoxPropertyChanged(
        CImmersiveLauncherApps *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v7; // rax

  v7 = DirectUI::Element::KeyFocusedProp();
  if ( v7 == a2
    && (*((_DWORD *)v7 + 2) & 3) == a3
    && DirectUI::Value::GetBool(a5)
    && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LauncherApps_SearchBoxFocused);
  }
}
