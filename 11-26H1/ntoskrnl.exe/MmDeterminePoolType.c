/*
 * XREFs of MmDeterminePoolType
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcPinFileData
 *     DifExInitializeResourceLiteWrapper
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 *     ExFreeHeapPool
 *     ExFreePoolSanityChecks
 *     ExInitializeResourceLite
 *     ExInitializeResourceLite2
 *     ExpAllocatePoolWithTagFromNode
 *     ExpFreeHeapSpecialPool
 *     ExpInitSystemPhase0
 *     ExpSizeHeapPool
 *     ExQueryPoolBlockSize
 *     FsRtlInitSystem
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     MiInitializeLoadedModuleList
 *     PiDeviceDependencyInit
 *     PiDmaGuardQueueInitialize
 *     PiSwInit
 *     PnpInitPhase0
 *     PoInitSystem
 *     PopDripsWatchdogInitialize
 *     PopInitializeAdpm
 *     PpInitializeBootDDB
 *     RtlpCreateHeap
 *     SepCreateTokenEx
 *     SepInitializeWorkList
 *     SepRmDbInitialization
 *     VfMiscMmBuildMdlForNonPagedPool_Entry
 *     VfPtAddStackInfoIfNotExist
 *     WmipGetSMBiosFromLoaderBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall MmDeterminePoolType(unsigned __int64 a1)
{
  __int64 v1; // rdx
  char v2; // cl

  if ( a1 < 0xFFFF800000000000uLL )
  {
    return 64LL;
  }
  v1 = 256LL;
  v2 = byte_140E37E30[((a1 >> 39) & 0x1FF) - 256];
  if ( v2 == 4 )
  {
    return 64LL;
  }
  if ( v2 != 5 )
  {
    if ( v2 != 20 )
    {
      return 64LL;
    }
    return 64LL;
  }
  return v1;
}
