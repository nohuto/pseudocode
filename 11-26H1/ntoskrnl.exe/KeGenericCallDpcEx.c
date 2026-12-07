/*
 * XREFs of KeGenericCallDpcEx
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ExpAeThresholdInitialization
 *     ExpCapturePoolTrackTablesPrecise
 *     ExpTrackTableInsertLimit
 *     KeSetSystemTime
 *     MiCreateDynamicPfns
 *     MiDeleteCachingPartition
 *     MiDeleteSlabEntriesForIdentity
 *     MiDemoteSlabEntries
 *     MiFreeUnusedPfnPages
 *     MiFreeUnusedSlabPages
 *     MiGetBadPageResources
 *     MiInitializeWorkingSetManagerParameters
 *     MiJumpStack
 *     MiMakePartitionCacheMemory
 *     MiSpecialPurposeMemoryRemoved
 *     MiSwapStackPage
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiZeroPageCalibrate
 *     MmSetPermanentCacheAttribute
 * Callees:
 *     KeWaitForGate
 *     KiAcquireDpcCorralLock
 *     KiCpuPartitionCheckGenericDpc
 *     KiInitiateGenericCallDpc
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseDpcCorralLock
 *     memset_0
 */

void __fastcall KeGenericCallDpcEx(__int64 a1, __int64 a2)
{
  char v4; // di
  unsigned __int8 CurrentIrql; // bl
  __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  _QWORD v8[2]; // [rsp+30h] [rbp-19h] BYREF
  ULONG_PTR BugCheckParameter2[8]; // [rsp+40h] [rbp-9h] BYREF
  __int16 v10; // [rsp+80h] [rbp+37h] BYREF
  char v11; // [rsp+82h] [rbp+39h]
  int v12; // [rsp+84h] [rbp+3Bh]
  _QWORD v13[3]; // [rsp+88h] [rbp+3Fh] BYREF

  memset_0(v8, 0, 0x68uLL);
  if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckGenericDpc(a1);
  }
  memset_0(BugCheckParameter2, 0, 0x58uLL);
  v8[0] = a1;
  v8[1] = a2;
  KiAcquireDpcCorralLock();
  if ( KeGetPcr()->Prcb.Number )
  {
    goto LABEL_4;
  }
  v4 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v6 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->Number )
  {
    KiInitiateGenericCallDpc((__int64)CurrentPrcb, v8);
    v4 = 1;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(CurrentIrql);
  if ( !v4 )
  {
LABEL_4:
    BugCheckParameter2[7] = 0LL;
    BugCheckParameter2[3] = (ULONG_PTR)KiGenericCallDpcInitiatorDpc;
    BugCheckParameter2[4] = (ULONG_PTR)v8;
    LODWORD(BugCheckParameter2[0]) = 134218515;
    BugCheckParameter2[2] = 0LL;
    v13[1] = v13;
    v10 = 263;
    v13[0] = v13;
    v11 = 6;
    v12 = 0;
    KiInsertQueueDpc((ULONG_PTR)BugCheckParameter2, 0LL, 0LL, 0LL, 0);
    KeWaitForGate(&v10, 0LL);
  }
  KiReleaseDpcCorralLock();
}
