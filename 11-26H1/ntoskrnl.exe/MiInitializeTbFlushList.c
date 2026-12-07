/*
 * XREFs of MiInitializeTbFlushList
 * Callers:
 *     MiAddVaToProtectFlushList
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiBuildPhysicalPageFreeChain
 *     MiCalibrateTbFlush
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiConfirmFaultClusterDescriptor
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiConvertAndFlushWsleVas
 *     MiDecommitAddTbFlushEntries
 *     MiDecommitHandleValidPte
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitPages
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteSystemPageTable
 *     MiDeleteVa
 *     MiDemoteValidLargePageOneLevel
 *     MiDeprioritizeVirtualAddresses
 *     MiDiscardPte
 *     MiEliminateZeroPages
 *     MiFillSystemPtes
 *     MiFlushCacheMdl
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFreeBootDriverPages
 *     MiGetAweFlushList
 *     MiHandleForkValidPrivatePte
 *     MiInitializeSystemPageTable
 *     MiLargePageFault
 *     MiLockCode
 *     MiMakeVaRangeNoAccess
 *     MiMapMdlWithLargePages
 *     MiMarkBootKernelStack
 *     MiPageBootRegistry
 *     MiProtectAweValidPte
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectPagedPool
 *     MiProtectValidPte
 *     MiReadyReservedView
 *     MiReleasePteMappings
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRevokeExecutePte
 *     MiScrubLargeMappedPage
 *     MiSectionProtectTrimValidPtes
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetSystemCodeProtection
 *     MiSharePageGetFlushList
 *     MiShareValidPage
 *     MiTransformValidPteUsingAccessedBit
 *     MiTrimPoisonedPage
 *     MiTrimViewGetFlushList
 *     MiTrimViewLeafPte
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiWalkPtesForWriteWatchState
 *     MiWritePteHighLevel
 *     MmDeleteShadowMapping
 *     MmUnmapProtectedKernelPageRange
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall MiInitializeTbFlushList(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  struct _KTHREAD *result; // rax
  BOOL v6; // r8d

  *(_DWORD *)(a1 + 20) = a5;
  *(_DWORD *)(a1 + 12) = a3;
  *(_DWORD *)(a1 + 16) = a4;
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 24) = (*(_DWORD *)(a2 + 184) & 0x40) != 0;
  if ( (*(_DWORD *)(a2 + 184) & 0xF) != 0
    || (result = KeGetCurrentThread(), (struct _LIST_ENTRY **)a2 == &result->ApcState.Process[2].ReadyListHead.Blink) )
  {
    result = (struct _KTHREAD *)*(unsigned int *)(a2 + 184);
    v6 = ((unsigned __int8)result & 0xF) == 0;
  }
  else
  {
    *(_DWORD *)(a1 + 16) |= 9u;
    v6 = 0;
  }
  *(_DWORD *)(a1 + 16) &= 0xFFFFFFDB;
  *(_DWORD *)(a1 + 8) = v6;
  *(_WORD *)(a1 + 25) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (a4 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 4u;
  }
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
