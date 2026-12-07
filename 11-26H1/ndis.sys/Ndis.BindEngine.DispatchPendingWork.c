/*
 * XREFs of ?DispatchPendingWork@BindEngine@Ndis@@AEAAXW4CallRunMode@@AEAVKLockThisExclusive@@@Z
 * Callers:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 * Callees:
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 */

void __fastcall Ndis::BindEngine::DispatchPendingWork(
        Ndis::BindEngine *this,
        enum CallRunMode a2,
        struct KLockThisExclusive *a3)
{
  if ( this->m_isDirty )
  {
    KeClearEvent(&this->m_bindCompleteEvent.m_event);
    if ( a2 == RunAsynchronous )
    {
      this->m_bindThread = (_KTHREAD *)1;
      ExQueueWorkItem(&this->m_asyncBindWorkItem.m_workitem, NormalWorkQueue);
    }
    else
    {
      this->m_bindThread = KeGetCurrentThread();
      Ndis::BindEngine::UpdateBindings(this, a3);
      KLockHolder::ReleaseExclusive(a3);
    }
  }
}
