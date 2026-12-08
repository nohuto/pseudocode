/*
 * XREFs of MiReferenceControlAreaPfn
 * Callers:
 *     MiAddMemorySubsectionRefs
 *     MiFinishMdlForMappedFileFault
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 *     MiInitializeNewPfns
 *     MiResolveCachedPageHardFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 */

void __fastcall MiReferenceControlAreaPfn(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbp
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = a3;
  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 || !*(_QWORD *)(a1 + 64) )
  {
    a2 = 0LL;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
  *(_QWORD *)(a1 + 32) += v4;
  if ( a2 )
  {
    *(_DWORD *)(a2 + 104) += v4;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    *(_DWORD *)(a1 + 72) = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 72), retaddr);
  }
}
