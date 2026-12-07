/*
 * XREFs of ??1?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _InputGlobalToolHandler::_ExecuteCustomAction_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<tagINPUT>::~vector<tagINPUT>(__int64 a1)
{
  std::vector<NotesManager::PendingViewInfo>::_Tidy(a1);
}
