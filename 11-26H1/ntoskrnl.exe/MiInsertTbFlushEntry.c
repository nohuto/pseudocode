/*
 * XREFs of MiInsertTbFlushEntry
 * Callers:
 *     MiAddVaToProtectFlushList
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAgePteWorker
 *     MiCalibrateTbFlush
 *     MiCleanupLazyStampedPageTable
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiCombineInitialFinish
 *     MiCombineWithExisting
 *     MiConfirmFaultClusterDescriptor
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiConvertAndFlushWsleVas
 *     MiDecommitAddTbFlushEntries
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteRotateVa
 *     MiDeleteSystemPageTable
 *     MiDeprioritizeVirtualAddresses
 *     MiDiscardPte
 *     MiEliminateZeroPages
 *     MiEmptyPte
 *     MiEmptyWorkingSetHelper
 *     MiFillSystemPtes
 *     MiFlushCacheMdl
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushTbAsNeeded
 *     MiHandleForkValidPrivatePte
 *     MiInsertAweFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertRecursiveTbFlushEntries
 *     MiLockCode
 *     MiMakeVaRangeNoAccess
 *     MiMapMdlWithLargePages
 *     MiMapMemoryDumpMdl
 *     MiMarkBootKernelStack
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiProtectAweValidPte
 *     MiProtectEnclavePages
 *     MiProtectPagedPool
 *     MiReadyReservedView
 *     MiReleasePteMappings
 *     MiReleasePtes
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiReservePtes
 *     MiRevertValidPte
 *     MiRevokeExecutePte
 *     MiScrubLargeMappedPage
 *     MiSectionProtectTrimValidPtes
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetSystemCodeProtection
 *     MiShareValidPage
 *     MiSwitchToTransition
 *     MiTrimPoisonedPage
 *     MiTrimViewLeafPte
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiWalkVaRange
 *     MiZeroPageWorkMapping
 *     MmDeleteShadowMapping
 *     MmProtectMdlSystemAddress
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapProtectedKernelPageRange
 * Callees:
 *     MiCompressTbFlushList
 *     qsort
 */

void __fastcall MiInsertTbFlushEntry(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // r14
  int i; // r11d
  int v10; // r8d
  unsigned __int64 v11; // rdx
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rax

  v6 = 4096LL << (9 * (unsigned __int8)a4);
  v7 = a2;
  if ( *(_DWORD *)(a1 + 8) != 1 )
  {
    v18 = *(_DWORD *)(a1 + 16);
    if ( (v18 & 4) == 0 && a2 >= 0xFFFFF68000000000uLL && a2 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *(_DWORD *)(a1 + 16) = v18 | 4;
    }
  }
  v8 = a4;
LABEL_3:
  for ( i = 0; ; i = 1 )
  {
    v10 = *(_DWORD *)(a1 + 28);
    if ( v10 && (*(_DWORD *)(a1 + 16) & 2) == 0 )
    {
      v11 = *(_QWORD *)(a1 + 8LL * (unsigned int)(v10 - 1) + 40);
      v12 = (unsigned int)(v10 - 1);
      if ( ((v11 >> 10) & 3) == v8
        && (v13 = *(_QWORD *)(a1 + 8LL * (unsigned int)(v10 - 1) + 40) & 0x3FFLL,
            (v11 & 0xFFFFFFFFFFFFF000uLL) + v6 * (v13 + 1) == v7)
        && v13 + a3 > v13 )
      {
        if ( v13 + a3 <= 0x3FF )
        {
          v21 = *(_QWORD *)(a1 + 8 * v12 + 40);
          *(_QWORD *)(a1 + 32) += a3;
          *(_QWORD *)(a1 + 8 * v12 + 40) = (v21 + a3) ^ (v21 ^ (v21 + a3)) & 0xFFFFFFFFFFFFFC00uLL;
          return;
        }
        v14 = (unsigned int)(v10 - 1);
        v15 = *(_QWORD *)(a1 + 8 * v14 + 40);
      }
      else
      {
        v14 = (unsigned int)(v10 - 1);
        v15 = *(_QWORD *)(a1 + 8 * v14 + 40);
        if ( ((v15 >> 10) & 3) != v8 )
        {
          goto LABEL_12;
        }
      }
      if ( (v15 & 0xFFFFFFFFFFFFF000uLL) == a3 * v6 + v7 )
      {
        v19 = v15 & 0x3FF;
        if ( v19 + a3 <= 0x3FF && v19 + a3 > v19 )
        {
          v20 = *(_QWORD *)(a1 + 8 * v14 + 40);
          *(_QWORD *)(a1 + 32) += a3;
          *(_QWORD *)(a1 + 8LL * (unsigned int)v14 + 40) = (v20 - a3 * v6 + a3) ^ ((v20 - a3 * v6) ^ (v20 - a3 * v6 + a3)) & 0xFFFFFFFFFFFFFC00uLL;
          return;
        }
      }
    }
LABEL_12:
    if ( v10 != *(_DWORD *)(a1 + 12) )
    {
      break;
    }
    if ( i )
    {
      if ( !*(_BYTE *)(a1 + 25) )
      {
        *(_BYTE *)(a1 + 25) = 1;
      }
      return;
    }
    if ( *(_BYTE *)(a1 + 25) )
    {
      return;
    }
    qsort((void *)(a1 + 40), *(unsigned int *)(a1 + 28), 8uLL, MiTbFlushSort);
    MiCompressTbFlushList(a1);
  }
  while ( a3 )
  {
    v16 = 1024LL;
    if ( (unsigned __int64)(a3 - 1) <= 0x3FF )
    {
      v16 = a3;
    }
    v17 = ((unsigned __int64)(v8 & 3) << 10) | v7 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v16 - 1) & 0x3FF;
    v7 += v16 * v6;
    *(_QWORD *)(a1 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 28))++ + 40) = v17;
    *(_QWORD *)(a1 + 32) += v16;
    a3 -= v16;
    if ( a3 && *(_DWORD *)(a1 + 28) == *(_DWORD *)(a1 + 12) )
    {
      goto LABEL_3;
    }
  }
}
