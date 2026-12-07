/*
 * XREFs of MiReturnFaultCharges
 * Callers:
 *     MiAllocatePageFileReadResources
 *     MiFreeReadListPages
 *     MiGetPageForHeader
 *     MiMigratePfn
 *     MiObtainFaultCharges
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiPrefetchPagesViable
 *     MiPrivateFixup
 *     MiResolveMappedFileFaultByCopying
 *     MiSwitchToTransition
 * Callees:
 *     MiReturnCommit
 *     MiReturnResident
 */

void __fastcall MiReturnFaultCharges(__int64 a1, unsigned __int64 a2)
{
  char v4; // r11

  MiReturnResident(a1, a2);
  if ( (v4 & 1) != 0 )
  {
    MiReturnCommit(a1, a2, 0);
  }
}
