/*
 * XREFs of ??1?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _KeyboardHosting::TextUIController::UpdateVisibileViewsBorder_::_1_::dtor$0
 *     _KeyboardHosting::TextUIController::WorkAreaChanged_::_1_::dtor$0
 *     _KeyboardHosting::TextUIViewRegistry::FindViewInfosByProcess_::_1_::dtor$0
 *     _KeyboardHosting::TextUIViewRegistry::RemoveViewInfosByProcess_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::~vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>(
        __int64 a1)
{
  std::vector<std::shared_ptr<GameMruItem>>::_Tidy(a1);
}
