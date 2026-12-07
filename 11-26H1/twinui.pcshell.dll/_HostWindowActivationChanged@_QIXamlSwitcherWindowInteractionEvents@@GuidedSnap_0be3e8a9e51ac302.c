/*
 * XREFs of ?HostWindowActivationChanged@?QIXamlSwitcherWindowInteractionEvents@@GuidedSnapAssistViewController@@UE$AAAX_N_K@Z
 * Callers:
 *     ?HostWindowActivationChanged@?QIXamlSwitcherWindowInteractionEvents@@GuidedSnapAssistViewController@@WBI@E$AAAX_N_K@Z
 * Callees:
 *     ?DismissViewAnimated@GuidedSnapAssistViewController@@QE$AAAXW4DismissOptions@@@Z
 *     ?SnapAssistDismissed@SnapAssistState@@QEAA?AW4SnapAssistStateTransition@@XZ
 */

__int64 __fastcall _HostWindowActivationChanged__QIXamlSwitcherWindowInteractionEvents__GuidedSnapAssistViewController__UE_AAAX_N_K_Z(
        __int64 a1,
        char a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( !a2 )
  {
    v3 = *(_QWORD *)(a1 + 384);
    if ( !*(_BYTE *)(v3 + 176) )
    {
      SnapAssistState::SnapAssistDismissed(v3);
      return GuidedSnapAssistViewController::DismissViewAnimated(a1, 0);
    }
  }
  return result;
}
