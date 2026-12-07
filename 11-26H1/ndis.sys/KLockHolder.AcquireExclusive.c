/*
 * XREFs of ?AcquireExclusive@KLockHolder@@QEAAXXZ
 * Callers:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ?DereferenceWdi@@YAXXZ
 *     ?ndisCleanupPDRSSObjects@@YAXPEAUNDIS_PD_ASSOCIATION@@PEAU_LIST_ENTRY@@1@Z
 *     ?ReferenceWdi@@YA_NXZ
 *     ?Register@MINIPORT_HOOK_DRIVER@@QEAAJPEAXPEBU_NDIS_MINIPORT_HOOK_DRIVER_PROVIDER_CHARACTERISTICS@@@Z
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     <none>
 */

void __fastcall KLockHolder::AcquireExclusive(KLockHolder *this)
{
  KPushLockBase *m_Lock; // rcx

  KeEnterCriticalRegion();
  m_Lock = this->m_Lock;
  this->m_Region.m_Entered = 1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)m_Lock, 0);
  this->m_State = Exclusive;
}
