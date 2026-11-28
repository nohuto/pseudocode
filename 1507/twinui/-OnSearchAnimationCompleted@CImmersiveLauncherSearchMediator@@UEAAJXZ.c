/*
 * XREFs of ?OnSearchAnimationCompleted@CImmersiveLauncherSearchMediator@@UEAAJXZ @ 0x18027CC90
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CImmersiveLauncherSearchMediator::OnSearchAnimationCompleted(CImmersiveLauncherSearchMediator *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 168) == 0;
  *((_BYTE *)this + 169) = 1;
  if ( v1 )
  {
    *((_BYTE *)this + 168) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_AppSearch_ViewComplete_Stop);
  }
  return 0LL;
}
