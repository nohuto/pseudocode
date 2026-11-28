/*
 * XREFs of ?_SetForegroundWindow@CImmersiveLauncher@@AEAAJQEAUHWND__@@@Z @ 0x18028ACCC
 * Callers:
 *     ?_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ @ 0x18028AD14 (-_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CImmersiveLauncher::_SetForegroundWindow(CImmersiveLauncher *this, HWND a2)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_SetForegroundWindow);
  return !SetForegroundWindow(a2) ? 0x80004005 : 0;
}
