/*
 * XREFs of ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1800FAC68
 * Callers:
 *     _HostedApplicationExperienceManager::HostedApplicationExperienceManager_::_1_::dtor$1 @ 0x1803BF78F (_HostedApplicationExperienceManager--HostedApplicationExperienceManager_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$1 @ 0x1803BFCDB (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$7 @ 0x1803C019E (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$7.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$9 @ 0x1803C01C2 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$9.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$15 @ 0x1803C01F8 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$15.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$1 @ 0x1803C4D40 (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$1 @ 0x1803C4F6D (_AppCustomizedMenuMap--SetActiveToolForMenuSection_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$1 @ 0x1803C4F91 (_AppCustomizedMenuMap--SendCustomToolActivationToApp_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::dtor$0 @ 0x1803C5819 (_ModalWindowExperienceManager--OnIdleStateChanged_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(__int64 a1)
{
  return std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(a1);
}
