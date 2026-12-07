/*
 * XREFs of VfFaultsInjectResourceFailure
 * Callers:
 *     VerifierIoAllocateDriverObjectExtension
 *     VerifierIoAllocateErrorLogEntry
 *     VerifierIoAllocateIrp
 *     VerifierIoAllocateMdl
 *     VerifierIoAllocateWorkItem
 *     VerifierIoSetCompletionRoutineEx
 *     VerifierMmAllocateContiguousMemory
 *     VerifierMmAllocateContiguousMemorySpecifyCache
 *     VerifierMmAllocateContiguousMemorySpecifyCacheNode
 *     VerifierMmAllocateContiguousNodeMemory
 *     VerifierMmAllocateMappingAddress
 *     VerifierMmAllocateNodePagesForMdlEx
 *     VerifierMmAllocateNonCachedMemory
 *     VerifierMmAllocatePagesForMdl
 *     VerifierMmAllocatePagesForMdlEx
 *     VerifierMmCreateMdl
 *     VerifierMmMapIoSpace
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VfFaultsInjectPoolAllocationFailure
 *     VfRlrsKeInjectStatusAlerted
 *     ViRlrsMmProbeAndLockProcessPages_Entry
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VfFaultsIsSystemSufficientlyBooted
 *     VfRandomGetNumber
 *     ViFaultsInjectionNotification
 */

__int64 __fastcall VfFaultsInjectResourceFailure(int a1)
{
  ULONG v3; // esi
  unsigned int v4; // ebp
  KIRQL v5; // al
  BOOL v6; // ebx
  __int64 v7; // rdx

  if ( !ViFaultsInitialized )
  {
    ++ViFaultsDecisions;
    return 0LL;
  }
  if ( ViFaultsDisabled )
  {
    ++dword_140FF39A4;
    return 0LL;
  }
  v3 = VfFaultInjectionProbability;
  if ( !VfFaultInjectionProbability )
  {
    return 0LL;
  }
  v4 = VfFaultInjectionMaxProbability;
  if ( VfFaultInjectionProbability > (unsigned int)VfFaultInjectionMaxProbability
    || !(unsigned int)VfFaultsIsSystemSufficientlyBooted()
    || !a1 && ViHaveFaultTags && !ViFaultsForceAllAPIs )
  {
    return 0LL;
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
  v6 = ViFaultApplicationsList == &ViFaultApplicationsList;
  KeReleaseSpinLock(&ViFaultInjectionLock, v5);
  if ( !v6 )
  {
    if ( (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x10000) == 0 )
    {
      ++dword_140FF3988;
      return 0LL;
    }
    ++dword_140FF398C;
  }
  if ( VfRandomGetNumber(0, v4) >= v3 )
  {
    ++dword_140FF3994;
    if ( v3 != 600 || v4 != 10000 || (SharedUserData.TickCount.LowPart & 0x7C00) != 0 )
    {
      return 0LL;
    }
    ++dword_140FF3998;
  }
  else
  {
    ++dword_140FF3990;
  }
  ViFaultsInjectionNotification(a1 != 0 ? 3 : 1, v7);
  return 1LL;
}
