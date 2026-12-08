/*
 * XREFs of ?TryAcquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAA_NW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 * Callers:
 *     ?Acquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?ndisMDisableOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEA_N@Z
 * Callees:
 *     <none>
 */

char __fastcall Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::TryAcquire(
        Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER> *a1,
        int a2)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->m_lock, 0);
  if ( KeReadStateEvent(&a1->m_isUnowned.m_event) )
  {
    KeClearEvent(&a1->m_isUnowned.m_event);
    a1->m_owner = a2;
    ExReleasePushLockExclusiveEx((PULONG_PTR)&a1->m_lock, 0);
    KeLeaveCriticalRegion();
    return 1;
  }
  else
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)&a1->m_lock, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
}
