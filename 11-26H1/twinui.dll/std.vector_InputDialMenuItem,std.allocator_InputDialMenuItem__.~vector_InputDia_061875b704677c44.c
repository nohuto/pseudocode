/*
 * XREFs of ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$3
 *     _AppCustomizedMenuMap::GetActiveToolInfo_::_1_::dtor$1
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$10
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$17
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$18
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$2
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$5
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$5
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$2
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$6
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$5
 *     _InputDialMenuStateModel::SetDefaultMenuItems_::_1_::dtor$0
 *     _InputDialMenuStateModel::UpdateToolIndexOnRotation_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>(__int64 a1)
{
  std::vector<InputDialMenuItem>::_Tidy(a1);
}
