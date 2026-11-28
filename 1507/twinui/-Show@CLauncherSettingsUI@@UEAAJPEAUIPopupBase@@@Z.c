/*
 * XREFs of ?Show@CLauncherSettingsUI@@UEAAJPEAUIPopupBase@@@Z @ 0x180452860
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CLauncherSettingsUI::Show(CLauncherSettingsUI *this, struct IPopupBase *a2)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveLauncherSettingsFlyout_Show_Start);
  return CLauncherSettingsUI::_Show((CLauncherSettingsUI *)((char *)this - 8), a2);
}
