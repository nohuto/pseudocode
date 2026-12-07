/*
 * XREFs of MmIsAddressValidEx
 * Callers:
 *     CmFcpIsValidMemoryRange
 *     CmFcpIsValidMemoryRange2
 *     ExpHeapDumpEnumLargeAllocs
 *     IoAddPagesForPartialKernelDump
 *     IoFreeDumpRange
 *     IopGetMaxValidMemorySize
 *     IopGetMaxValidMemorySizeDown
 *     IopIsAddressRangeValid
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLogCallbackError
 *     IopMarkPagesForDpcData
 *     IopMarkPagesForProcessorData
 *     IopRemovePageDumpRange
 *     IoSetDumpRange
 *     KeBugCheck2
 *     KeCapturePersistentThreadState
 *     KeValidateBugCheckCallbackRecord
 *     KiCollectFullProcessName
 *     KiCollectTriageDumpDataBlocks
 *     KiDumpParameterImages
 *     KiGetCurrentKernelShadowStackBounds
 *     KiIsAddressRangeValid
 *     KiPcToFileHeader
 *     KiScanBugCheckCallbackList
 *     KiSchedulerAssistBugCheckAddPagesCallback
 *     KiValidateComponentName
 *     MiAddPartitionToCrashDump
 *     MiAddUnicodeStringToCrashDump
 *     MiDbgCopyMemoryInternal
 *     MiDbgIsPfn
 *     MiFreedUnusedPfnPagesDpc
 *     MiKernelWriteToExecutableMemory
 *     MiMakeSystemAddressValid
 *     MiQueryVpabAccessedState
 *     MiWaitForInPageComplete
 *     MmNonPagedPoolPageEmptyNotify
 *     RtlpHpSegPageRangeShrink
 *     ViFreeTrackedPool
 * Callees:
 *     <none>
 */

bool __fastcall MmIsAddressValidEx(__int64 a1)
{
  int v3; // r8d
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  _KPROCESS *Process; // r10
  unsigned __int64 KernelWaitTime; // rdx
  unsigned __int64 v8; // [rsp+0h] [rbp-28h]
  unsigned __int64 v9; // [rsp+8h] [rbp-20h]
  unsigned __int64 v10; // [rsp+10h] [rbp-18h]
  __int64 v11; // [rsp+18h] [rbp-10h]

  if ( a1 >> 47 != -1 && a1 >> 47 != 0 )
  {
    return 0;
  }
  v3 = 4;
  v8 = (((unsigned __int64)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    v4 = *(&v8 + --v3);
    v5 = *(_QWORD *)v4;
    if ( v4 >= 0xFFFFF6FB7DBED000uLL && v4 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v5 & 1) == 0 )
      {
        return 0;
      }
      if ( ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              LOBYTE(v5) = v5 | 0x20;
            }
          }
        }
      }
    }
    if ( (v5 & 1) == 0 )
    {
      return 0;
    }
    if ( (v5 & 0x80u) != 0LL )
    {
      break;
    }
    if ( !v3 )
    {
      return 1;
    }
  }
  if ( (unsigned __int64)a1 < 0xFFFFF68000000000uLL )
  {
    return 1;
  }
  return (unsigned __int64)a1 > 0xFFFFF6FFFFFFFFFFuLL;
}
