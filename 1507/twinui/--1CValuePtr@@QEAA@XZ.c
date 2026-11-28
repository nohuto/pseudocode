/*
 * XREFs of ??1CValuePtr@@QEAA@XZ @ 0x1801BCB30
 * Callers:
 *     _CUNCBar::GetUNCPathEditBoxText_::_1_::dtor$0 @ 0x180431121 (_CUNCBar--GetUNCPathEditBoxText_--_1_--dtor$0.c)
 *     _CBasketActionBar::OnListenedEvent_::_1_::dtor$1 @ 0x180431D41 (_CBasketActionBar--OnListenedEvent_--_1_--dtor$1.c)
 *     _CSaveActionBar::_GetEditBoxText_::_1_::dtor$0 @ 0x180435910 (_CSaveActionBar--_GetEditBoxText_--_1_--dtor$0.c)
 *     _CUNCBar::_HandleAutoCompleteSuggestionSelected_::_1_::dtor$0 @ 0x18043612E (_CUNCBar--_HandleAutoCompleteSuggestionSelected_--_1_--dtor$0.c)
 *     _CQuickAccess::GetSQMDataIdForStaticLocation_::_1_::dtor$0 @ 0x18043907C (_CQuickAccess--GetSQMDataIdForStaticLocation_--_1_--dtor$0.c)
 *     _UIInputLimitedEditBoxHost::_FilterStringContents_::_1_::dtor$0 @ 0x18043C005 (_UIInputLimitedEditBoxHost--_FilterStringContents_--_1_--dtor$0.c)
 *     _UIUNCAutoCompleteList::InitializeComponents_::_1_::dtor$0 @ 0x18043DA13 (_UIUNCAutoCompleteList--InitializeComponents_--_1_--dtor$0.c)
 *     _CNavigationBar::OnListenedEvent_::_1_::dtor$0 @ 0x1804417CF (_CNavigationBar--OnListenedEvent_--_1_--dtor$0.c)
 *     _CNavigationBar::OnListenedEvent_::_1_::dtor$1 @ 0x1804417DB (_CNavigationBar--OnListenedEvent_--_1_--dtor$1.c)
 *     _CNavigationBar::SetScopeTitle_::_1_::dtor$0 @ 0x180441C05 (_CNavigationBar--SetScopeTitle_--_1_--dtor$0.c)
 *     _CNavigationBar::SetScopeTitle_::_1_::dtor$1 @ 0x180441C11 (_CNavigationBar--SetScopeTitle_--_1_--dtor$1.c)
 *     _CNavigationBar::_UpdateScopeAccNameForLocation_::_1_::dtor$0 @ 0x180442753 (_CNavigationBar--_UpdateScopeAccNameForLocation_--_1_--dtor$0.c)
 *     _DesiredSizeWithLimiter::OnDoLayout_::_1_::dtor$0 @ 0x180442E09 (_DesiredSizeWithLimiter--OnDoLayout_--_1_--dtor$0.c)
 *     _DesiredSizeWithLimiter::OnUpdateDesiredSize_::_1_::dtor$0 @ 0x1804432BF (_DesiredSizeWithLimiter--OnUpdateDesiredSize_--_1_--dtor$0.c)
 *     _DesiredSizeWithLimiter::OnUpdateDesiredSize_::_1_::dtor$1 @ 0x1804432CB (_DesiredSizeWithLimiter--OnUpdateDesiredSize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CValuePtr::~CValuePtr(DirectUI::Value **this)
{
  CValuePtr::Release(this);
}
