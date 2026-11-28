/*
 * XREFs of ?OnHidden@CImmersiveLauncherApps@@UEAAJH@Z @ 0x18028F5B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     Template_t @ 0x1802973D8 (Template_t.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnHidden(CImmersiveLauncherApps *this, unsigned int a2)
{
  int v4; // edi
  bool v5; // zf

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_t(this, &LauncherApps_OnHidden_Start, a2);
  if ( !*((_QWORD *)this + 63) )
  {
LABEL_8:
    v4 = -2147467259;
    goto LABEL_9;
  }
  v4 = CImmersiveLauncherApps::_TriggerLaunchDismissAnimation((CImmersiveLauncherApps *)((char *)this - 136), 0);
  if ( v4 >= 0 && a2 )
  {
    if ( DirectUI::NativeHWNDHost::GetHWND((CImmersiveLauncherApps *)((char *)this - 136)) )
    {
      v4 = 0;
      *((_BYTE *)this + 672) = 1;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
LABEL_9:
  v5 = *((_BYTE *)this + 672) == 0;
  *((_BYTE *)this + 712) = 0;
  if ( v5 )
    CImmersiveLauncherApps::_ResetToStart((char *)this - 136, 0LL);
  CImmersiveLauncherApps::_EnableTypeToSearchHook((CImmersiveLauncherApps *)((char *)this - 136), 0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LauncherApps_OnHidden_Stop);
  return (unsigned int)v4;
}
