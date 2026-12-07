/*
 * XREFs of MiLockWorkingSetSharedAtDpc
 * Callers:
 *     MiAddRangeToCrashDump
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAllocateKernelStackPages
 *     MiBeginDeleteNonPagedPtes
 *     MiClearMappingAndDereferenceIoSpace
 *     MiCommitPoolMemory
 *     MiDecommitLockNewPageTable
 *     MiDeleteShadowStackPtes
 *     MiDeleteSystemPageTables
 *     MiFastTrimWorkingSet
 *     MiFaultInProbeAddress
 *     MiInitializeProbePacketVm
 *     MiJumpStackTarget
 *     MiLockPoolCommitWs
 *     MiLockProbePacketWorkingSet
 *     MiMakeZeroedPageTablesEx
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapWithLargePages
 *     MiReleaseFaultState
 *     MiReleaseLargePdeMappings
 *     MiUnlockWorkingSetExclusive
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkPageTablesRecursively
 *     MiZeroAndFlushGoodCitizen
 *     MmMapDriverTablePage
 *     MmProbeAndLockSelectedPages
 *     MmRemoveSystemCacheFromDump
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 */

char __fastcall MiLockWorkingSetSharedAtDpc(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 *v2; // rdx
  __int64 v3; // rbx
  _DWORD *MmInternal; // rcx

  LOBYTE(CurrentPrcb) = *(_DWORD *)(a1 + 184) & 0xF;
  if ( (unsigned __int8)CurrentPrcb <= 5u )
  {
    v2 = &qword_140E37BC0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
    {
      v2 = (__int64 *)(a1 + 192);
    }
    v3 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*v2 + (v3 << 6)));
    CurrentPrcb = KeGetCurrentPrcb();
    MmInternal = CurrentPrcb->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v3;
    }
  }
  return (char)CurrentPrcb;
}
