/*
 * XREFs of _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ
 */

void __fastcall CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>(a2 + 96);
}
