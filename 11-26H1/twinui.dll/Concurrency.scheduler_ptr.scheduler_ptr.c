/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@1@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 */

_QWORD *__fastcall Concurrency::scheduler_ptr::scheduler_ptr(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  HSTRING_HEADER *v6; // rdx

  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    a1,
    a2);
  v4 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->(v3);
  *(_QWORD *)(v5 + 16) = v4;
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(v6);
  return a1;
}
