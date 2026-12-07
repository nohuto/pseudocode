/*
 * XREFs of ??1?$unique_ptr@V_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@U?$default_delete@V_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?_Callback@_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@CAXPEAX@Z
 *     _Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore::_Callback_::_1_::dtor$0
 * Callees:
 *     ??_G_PPLTaskChore@_DefaultPPLTaskScheduler@details@Concurrency@@QEAAPEAXI@Z
 */

Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore *__fastcall std::unique_ptr<Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore>::~unique_ptr<Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore>(
        Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore **a1,
        struct Concurrency::details::_Threadpool_chore *a2)
{
  Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore *v2; // rcx
  Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore::`scalar deleting destructor'(v2, a2);
  }
  return result;
}
