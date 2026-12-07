/*
 * XREFs of ??0_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 * Callers:
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 */

_NDIS_PROTOCOL_BLOCK *__fastcall _NDIS_PROTOCOL_BLOCK::_NDIS_PROTOCOL_BLOCK(_NDIS_PROTOCOL_BLOCK *this)
{
  _NDIS_PROTOCOL_BLOCK *v1; // r8

  this->Bind._p = 0LL;
  this->NotifyBindCompleteWorkItem.m_context = this;
  this->NotifyBindCompleteWorkItem.m_callback = _NDIS_PROTOCOL_BLOCK::NotifyBindComplete;
  this->NotifyBindCompleteWorkItem.m_workitem.WorkerRoutine = (void (__fastcall *)(void *))KWorkItemBase<MINIPORT_HOOK_DRIVER,KCoalescingWorkItem<MINIPORT_HOOK_DRIVER>>::CallbackThunk;
  this->NotifyBindCompleteWorkItem.m_workitem.Parameter = &this->NotifyBindCompleteWorkItem;
  this->NotifyBindCompleteWorkItem.m_workitem.List.Flink = 0LL;
  this->NotifyBindCompleteWorkItem.m_queued = 0;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&this->Triage.__ptr_.__value_);
  return v1;
}
