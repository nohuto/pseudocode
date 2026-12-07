/*
 * XREFs of ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$1
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$1
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$15
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$7
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$9
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$1
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$1
 *     _HostedApplicationExperienceManager::HostedApplicationExperienceManager_::_1_::dtor$1
 *     _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(__int64 a1)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(a1);
}
