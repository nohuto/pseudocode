/*
 * XREFs of ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 * Callers:
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 *     ?PublishInputHostHiding@TouchKeyboardExperienceManager2@@EEAAJI@Z
 *     ?PublishInputHostShowing@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callees:
 *     ?GetOcclusionKind@TabTipAdapter@KeyboardHosting@@QEAA?AW4CoreInputViewOcclusionKind@Core@ViewManagement@UI@Windows@@I@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::GetViewDisplayMode(__int64 a1, __int64 a2)
{
  int OcclusionKind; // eax

  OcclusionKind = KeyboardHosting::TabTipAdapter::GetOcclusionKind(a1, a2);
  if ( !OcclusionKind )
  {
    return 3LL;
  }
  if ( OcclusionKind == 1 )
  {
    return 2LL;
  }
  return 0LL;
}
