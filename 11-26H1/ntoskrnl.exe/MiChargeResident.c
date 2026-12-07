/*
 * XREFs of MiChargeResident
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     MiAcquireNonPagedResources
 *     MiConstructLoaderEntry
 *     MiCreateLargePfnList
 *     MiCreatePagingFileCommit
 *     MiCreateUserPhysicalViewCharges
 *     MiGetCloneCharges
 *     MiGetSubsectionCharges
 *     MiInitializePartialVad
 *     MiInitializeSystemWorkingSetList
 *     MiInsertVadCharges
 *     MiLockVirtualMemoryVa
 *     MiObtainFaultCharges
 *     MiObtainSystemCharges
 *     MiReplenishUltraPageTables
 *     MmChargeResources
 *     MmCreateProcessAddressSpace
 *     MmObtainChargesToLockPagedPool
 *     SmAcquireReleaseCharges
 *     SmSetThreadFaultState
 * Callees:
 *     MiChargePartitionResidentAvailable
 */

__int64 __fastcall MiChargeResident(ULONG_PTR *a1, unsigned __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // r9
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v5; // ett

  if ( a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( a2 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
    {
      v5 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - a2,
                                  CachedResidentAvailable);
      if ( v5 == CachedResidentAvailable )
      {
        return 1LL;
      }
    }
  }
  return MiChargePartitionResidentAvailable((__int64)a1, a2, a3);
}
