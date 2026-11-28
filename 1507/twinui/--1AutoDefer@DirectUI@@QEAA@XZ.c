/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x1801BCB78
 * Callers:
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$0 @ 0x180164DB9 (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$0.c)
 *     _AppCrashUI::ConfigureCrashText_::_1_::dtor$0 @ 0x1803F7625 (_AppCrashUI--ConfigureCrashText_--_1_--dtor$0.c)
 *     _CPickerController::OnNavigationComplete_::_1_::dtor$1 @ 0x180416C7A (_CPickerController--OnNavigationComplete_--_1_--dtor$1.c)
 *     _CPickerController::_UpdateUNCModeElements_::_1_::dtor$0 @ 0x18041FC39 (_CPickerController--_UpdateUNCModeElements_--_1_--dtor$0.c)
 *     _CPickerController::v_WndProc_::_1_::dtor$0 @ 0x1804211F4 (_CPickerController--v_WndProc_--_1_--dtor$0.c)
 *     _CBasketActionBar::_InitializeAndSetFolderModeDefaultCommitButtonText_::_1_::dtor$0 @ 0x18043660F (_CBasketActionBar--_InitializeAndSetFolderModeDefaultCommitButtonText_--_1_--dtor$0.c)
 *     _CSaveActionBar::_SetDefaultCommitButtonText_::_1_::dtor$0 @ 0x180436B5A (_CSaveActionBar--_SetDefaultCommitButtonText_--_1_--dtor$0.c)
 *     _CBasketActionBar::_SetItemModeDefaultCommitButtonText_::_1_::dtor$0 @ 0x180436D25 (_CBasketActionBar--_SetItemModeDefaultCommitButtonText_--_1_--dtor$0.c)
 *     _CFloatingBar::_SwapAndForceDisplayBars_::_1_::dtor$0 @ 0x1804377AF (_CFloatingBar--_SwapAndForceDisplayBars_--_1_--dtor$0.c)
 *     _CFloatingBar::_SyncWindowPosition_::_1_::dtor$0 @ 0x18043793A (_CFloatingBar--_SyncWindowPosition_--_1_--dtor$0.c)
 *     _CBasketActionBar::_UpdateBasketComponentsOnViewStateChange_::_1_::dtor$0 @ 0x180437B90 (_CBasketActionBar--_UpdateBasketComponentsOnViewStateChange_--_1_--dtor$0.c)
 *     _ExplorerBrowser::_TimerCallback_::_1_::dtor$0 @ 0x18043B21E (_ExplorerBrowser--_TimerCallback_--_1_--dtor$0.c)
 *     _UIInputLimitedEditBoxHost::_SetInlineErrorVisible_::_1_::dtor$0 @ 0x18043C0B2 (_UIInputLimitedEditBoxHost--_SetInlineErrorVisible_--_1_--dtor$0.c)
 *     _UIUNCAutoCompleteList::HandleKeyboardNavigationEvent_::_1_::dtor$0 @ 0x18043D895 (_UIUNCAutoCompleteList--HandleKeyboardNavigationEvent_--_1_--dtor$0.c)
 *     _UIUNCAutoCompleteList::_UpdateScrollViewerPosition_::_1_::dtor$0 @ 0x18043DE22 (_UIUNCAutoCompleteList--_UpdateScrollViewerPosition_--_1_--dtor$0.c)
 *     _CNavigationBar::SetInUNCMode_::_1_::dtor$0 @ 0x180441A89 (_CNavigationBar--SetInUNCMode_--_1_--dtor$0.c)
 *     _CNavigationBar::_UpdateCommandBarVisibility_::_1_::dtor$0 @ 0x18044268F (_CNavigationBar--_UpdateCommandBarVisibility_--_1_--dtor$0.c)
 *     _CNavigationBar::_UpdateUpButton_::_1_::dtor$0 @ 0x180442858 (_CNavigationBar--_UpdateUpButton_--_1_--dtor$0.c)
 *     _RestrictAutoCompleteBounds::OnListenedPropertyChanged_::_1_::dtor$0 @ 0x180443065 (_RestrictAutoCompleteBounds--OnListenedPropertyChanged_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)this, v1);
    *((_DWORD *)this + 2) = 0;
  }
}
