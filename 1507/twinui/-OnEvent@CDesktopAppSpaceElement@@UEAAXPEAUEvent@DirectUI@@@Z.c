/*
 * XREFs of ?OnEvent@CDesktopAppSpaceElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035BAA0
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?_HideDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x180352C80 (-_HideDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 *     ?_CleanupAnimationState@CDesktopAppSpaceElement@@AEAAXXZ @ 0x18035C06C (-_CleanupAnimationState@CDesktopAppSpaceElement@@AEAAXXZ.c)
 */

void __fastcall CDesktopAppSpaceElement::OnEvent(CDesktopAppSpaceElement *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v5)
    && *((_DWORD *)a2 + 5) == 4
    && *((_DWORD *)a2 + 9) == *((_DWORD *)this + 130) )
  {
    *((_BYTE *)a2 + 16) = 1;
    CAppSpaceElement::_HideDimmedOverlay(this);
    CDesktopAppSpaceElement::_CleanupAnimationState(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_zq(v4, &TileUI_Change_Notification_Animation_Stop, (const wchar_t *)L"Microsoft.Windows.Desktop", 0);
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
