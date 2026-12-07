/*
 * XREFs of MI_IS_PHYSICAL_ADDRESS
 * Callers:
 *     MiAddTriageDumpPtes
 *     MiApplyHotPatchToLoadedDriver
 *     MiApplyImportOptimizationToBootDriver
 *     MiBackSystemImageWithPagefile
 *     MiCheckLargePageOk
 *     MiClearMappingAndDereferenceIoSpace
 *     MiDecrementCloneBlock
 *     MiDemoteValidLargePageOneLevel
 *     MiDisablePagingOfDriver
 *     MiFreeBootDriverPages
 *     MiFreeDriverInitialization
 *     MiFreeInitializationCode
 *     MiGetContainingPageTable
 *     MiGetVirtualAddressState
 *     MiHandleBootImage
 *     MiHandleDriverNonPagedSections
 *     MiImagePagable
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitializeDriverPtes
 *     MiInitializeNonPagedPool
 *     MiInitializeShadowPageTable
 *     MiInitializeSystemImageRegion
 *     MiLockCode
 *     MiMappingHasIoReferences
 *     MiPfnRangeIsZero
 *     MiPrepareDriverPatchState
 *     MiProtectKernelCfgData
 *     MiProtectSystemImage
 *     MiReloadBootLoadedDrivers
 *     MiReplaceImportEntry
 *     MiSetSystemCodeProtection
 *     MiUnlockDriverCode
 *     MiUnmapContiguousMemory
 *     MiUpdateForkMaps
 *     MmAllocateIsrStack
 *     MmBuildMdlForNonPagedPool
 *     MmChangeImageProtection
 *     MmDiscardDriverSection
 *     MmLockPagableDataSection
 *     MmLockPagableSectionByHandle
 *     MmPageEntireDriver
 *     MmProtectDriverSection
 *     MmProtectMdlSystemAddress
 *     MmResetDriverPaging
 *     MmSetPageProtection
 * Callees:
 *     <none>
 */

__int64 __fastcall MI_IS_PHYSICAL_ADDRESS(unsigned __int64 a1)
{
  int v1; // edx
  int v2; // r9d
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  _KPROCESS *Process; // r10
  unsigned __int64 KernelWaitTime; // rcx
  unsigned __int64 v8; // [rsp+0h] [rbp-28h]
  unsigned __int64 v9; // [rsp+8h] [rbp-20h]
  unsigned __int64 v10; // [rsp+10h] [rbp-18h]
  __int64 v11; // [rsp+18h] [rbp-10h]

  v1 = 4;
  v8 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    v2 = v1--;
    v3 = *(&v8 + v1);
    v4 = *(_QWORD *)v3;
    if ( v3 >= 0xFFFFF6FB7DBED000uLL && v3 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v4 & 1) == 0 )
      {
        return 0LL;
      }
      if ( ((v4 & 0x20) == 0 || (v4 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v3 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              LOBYTE(v4) = v4 | 0x20;
            }
          }
        }
      }
    }
    if ( (v4 & 1) == 0 )
    {
      return 0LL;
    }
    if ( (v4 & 0x80u) != 0LL )
    {
      break;
    }
    if ( v2 == 2 )
    {
      return 0LL;
    }
  }
  return (unsigned int)v1;
}
