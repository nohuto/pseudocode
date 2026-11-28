/*
 * XREFs of ?_RemoveDelegateEventHandlersFromAccentBackground@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294C50
 * Callers:
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 */

void __fastcall CImmersiveLauncherApps::_RemoveDelegateEventHandlersFromAccentBackground(CImmersiveLauncherApps *this)
{
  DirectUI::Element *v2; // rdi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::TouchScrollViewer *v5; // rax
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::TouchScrollViewer *v9; // rax

  if ( *((_QWORD *)this + 65) )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 67);
    if ( v2 )
    {
      v3 = StrToID(L"ScrollViewer");
      Descendent = DirectUI::Element::FindDescendent(v2, v3);
      v5 = (DirectUI::TouchScrollViewer *)element_cast<DirectUI::TouchScrollViewer>((__int64)Descendent);
      if ( v5 )
        DirectUI::TouchScrollViewer::SetDelegateEventHandler(v5, 0LL);
      v6 = (DirectUI::Element *)*((_QWORD *)this + 67);
      v7 = StrToID(L"pager");
      v8 = DirectUI::Element::FindDescendent(v6, v7);
      v9 = (DirectUI::TouchScrollViewer *)element_cast<DirectUI::TouchScrollViewer>((__int64)v8);
      if ( v9 )
        DirectUI::TouchScrollViewer::SetDelegateEventHandler(v9, 0LL);
    }
  }
}
