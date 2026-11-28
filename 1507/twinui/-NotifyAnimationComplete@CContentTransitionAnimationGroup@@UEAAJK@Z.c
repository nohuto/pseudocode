/*
 * XREFs of ?NotifyAnimationComplete@CContentTransitionAnimationGroup@@UEAAJK@Z @ 0x180300A60
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CContentTransitionAnimationGroup::NotifyAnimationComplete(
        CContentTransitionAnimationGroup *this,
        int a2)
{
  if ( a2 == *((_DWORD *)this + 8) )
  {
    *((_DWORD *)this + 5) = 4;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Content_Animation_Stop);
    *((_DWORD *)this + 8) = 0;
  }
  return 0LL;
}
