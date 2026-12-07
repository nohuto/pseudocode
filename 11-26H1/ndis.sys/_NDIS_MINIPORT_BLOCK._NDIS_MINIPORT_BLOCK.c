/*
 * XREFs of ??0_NDIS_MINIPORT_BLOCK@@QEAA@XZ
 * Callers:
 *     ?ndisMInitializeMiniportBlock@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@J@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??0BindEngine@Ndis@@QEAA@XZ
 *     ??0BindStack@Ndis@@QEAA@XZ
 *     ??0KPushLock@@QEAA@XZ
 *     ?InitializeBase@?$KWaitEventBase@U?$integral_constant@W4_EVENT_TYPE@@$0A@@wistd@@@@IEAAXXZ
 */

_NDIS_MINIPORT_BLOCK *__fastcall _NDIS_MINIPORT_BLOCK::_NDIS_MINIPORT_BLOCK(_NDIS_MINIPORT_BLOCK *this)
{
  this->ExportName.__ptr_.__value_ = 0LL;
  this->FilterClass.__ptr_.__value_ = 0LL;
  this->SurpriseRemovalWorkItem.Irp = 0LL;
  Ndis::BindStack::BindStack(&this->Bindings);
  Ndis::BindEngine::BindEngine(&this->BindEngine);
  this->MiniportOwner.m_owner = MiniportNotOwned;
  KPushLock::KPushLock(&this->MiniportOwner.m_lock);
  KWaitEventBase<wistd::integral_constant<enum _EVENT_TYPE,0>>::InitializeBase(&this->MiniportOwner.m_isUnowned.m_event);
  KeSetEvent(&this->MiniportOwner.m_isUnowned.m_event, 0, 0);
  this->PoFxDStateReportingEnabled = 0;
  *(_WORD *)&this->InterfaceUpdateInProgress = 0;
  this->MtuUpdateQueued = 0;
  this->PendingMtuSize = 0;
  this->DevicePowerOnWorkItem.Irp = 0LL;
  this->DevicePowerDownWorkItem.Irp = 0LL;
  this->PendingOidWatchdog.m_ptr = (NDISWATCHDOG__ *)-1LL;
  this->HookedOidWatchdog.m_ptr = (NDISWATCHDOG__ *)-1LL;
  this->ReenumerateWatchdog.m_ptr = (NDISWATCHDOG__ *)-1LL;
  this->PollModeConfigKnobsNamespace.m_driverObject = 0LL;
  *(_OWORD *)&this->PollModeConfigKnobsNamespace.m_id.NamespaceType = 0LL;
  *(_DWORD *)&this->PollModeConfigKnobsNamespace.m_id.ObjectId.Data4[4] = 0;
  this->PollModeConfigKnobsNamespace.m_globalLinkage = 0LL;
  this->PollModeConfigKnobsNamespace.m_collectionList = 0LL;
  KPushLock::KPushLock(&this->PollModeConfigKnobsNamespace.m_lock);
  *(_QWORD *)&this->PollModeConfigKnobDescriptors.m_bufferSize = 0LL;
  this->PollModeConfigKnobDescriptors._p = 0LL;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&this->IdleSm.__ptr_.__value_);
  this->HasConversionFilter = 0;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&this->Triage.__ptr_.__value_);
  return this;
}
