/*
 * XREFs of ??1?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@QEAA@XZ
 * Callers:
 *     _CopilotHotkeyManager::AreValidFastPathEnabledStates_::_1_::dtor$0
 *     _KeyboardHosting::TabTipAdapter::TabTipAdapter_::_1_::dtor$15
 * Callees:
 *     ??1?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::set<int>::~set<int>(void **a1)
{
  std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::~_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>(a1);
}
