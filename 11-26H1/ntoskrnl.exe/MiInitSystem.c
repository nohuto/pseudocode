/*
 * XREFs of MiInitSystem
 * Callers:
 *     MmInitSystem
 * Callees:
 *     ExecuteHotpatchTestBootFunction
 *     ExInitializePagedHeaps
 *     ExQueueWorkItem
 *     KdSetDbgPrintBufferSize
 *     KeGetTbSize
 *     KeQueryPerformanceCounter
 *     MiActOnLargeKernelHalPages
 *     MiAddLoaderHalIoMappings
 *     MiAllocateDummyPage
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiCreateEnclaveRegions
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiEnumerateSystemImages
 *     MiFlushDeferredRetpolineImageLoadEvents
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiInitializeApiSets
 *     MiInitializeBootKernelShadowStacks
 *     MiInitializeBootProcess
 *     MiInitializeCacheFlushing
 *     MiInitializeCfg
 *     MiInitializeHardwareAccelerators
 *     MiInitializeHotPatches
 *     MiInitializeKernelScp
 *     MiInitializeLoadedModuleList
 *     MiInitializeMemoryEvents
 *     MiInitializeMirroring
 *     MiInitializeRelocations
 *     MiInitializeSharedUserData
 *     MiInitializeSystemImageRegion
 *     MiInitializeSystemSpaceMap
 *     MiInitializeTbFlush
 *     MiInitializeWorkingSetManagerParameters
 *     MiIssueFlushTbEntire
 *     MiRegisterForHardwareAcceleratorChanges
 *     MiReservePtes
 *     MiSectionInitialization
 *     MiSetSlabAllocatorPolicy
 *     MiUpdateSharedUserDataNumberOfPages
 *     MmConfigurePrefetchSeekThreshold
 *     MmInitializeImageViewExtension
 *     MmLockPagableDataSection
 *     MmUnlockPagableImageSection
 *     MxInstallMoreMemory
 *     ObCloseHandle
 *     PsCreateSystemThread
 *     PsInitializeQuotaSystem
 *     PsSetPagePriorityThread
 *     VslInitializeSecurePool
 */

_QWORD *__fastcall MiInitSystem(int a1, __int64 a2)
{
  _QWORD *result; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  int i; // edi
  unsigned __int64 v8; // rax
  unsigned int TbSize; // eax
  unsigned int v10; // ebx
  _KPROCESS *Process; // rcx
  int v12; // eax
  char v13; // al
  unsigned int v14; // esi
  PKSTART_ROUTINE v15[18]; // [rsp+40h] [rbp-39h]
  HANDLE ThreadHandle; // [rsp+F0h] [rbp+77h] BYREF

  v15[0] = (PKSTART_ROUTINE)xHalTimerWatchdogStop;
  v15[1] = (PKSTART_ROUTINE)KeBalanceSetManager;
  v15[2] = (PKSTART_ROUTINE)MiTrimmingThread;
  v15[3] = (PKSTART_ROUTINE)MiAgingThread;
  v15[4] = (PKSTART_ROUTINE)KeSwapProcessOrStack;
  v15[5] = (PKSTART_ROUTINE)MiRebuildLargePagesThread;
  v15[6] = (PKSTART_ROUTINE)MiZeroPageThread;
  v15[7] = (PKSTART_ROUTINE)MiDereferenceSegmentThread;
  v15[8] = (PKSTART_ROUTINE)MiMappedPageWriter;
  v15[9] = (PKSTART_ROUTINE)MiFileOnlyReaperWorker;
  result = MiThreadFaultClusterAgingThread;
  v15[10] = (PKSTART_ROUTINE)MiThreadFaultClusterAgingThread;
  ThreadHandle = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x400u);
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x800u);
      *(_DWORD *)(MmWriteableSharedUserData + 580) = 0x200000;
      if ( (MiFlags & 0x10000) != 0 && (int)VslInitializeSecurePool(qword_140E38010, qword_140E38018) < 0 )
      {
        MxInstallMoreMemory(35);
      }
      if ( !(unsigned int)MiSectionInitialization() )
      {
        MxInstallMoreMemory(36);
      }
      if ( (int)MiInitializeCfg() < 0 )
      {
        MxInstallMoreMemory(37);
      }
      if ( !(unsigned int)MiCreateEnclaveRegions(a2) )
      {
        MxInstallMoreMemory(39);
      }
      qword_140E2EE08 = 0LL;
      MiInitializeCacheFlushing();
      if ( !MiInitializeMemoryEvents(&MiSystemPartition) )
      {
        MxInstallMoreMemory(41);
      }
      v12 = dword_140FC021C;
      if ( (unsigned int)dword_140FC021C <= 0x40 )
      {
        if ( !dword_140FC021C )
        {
          v12 = 1;
        }
      }
      else
      {
        v12 = 64;
      }
      dword_140FC021C = v12 << 8;
      v13 = dword_140FC0210;
      if ( (dword_140FC0210 & 0xFFFFFFF8) != 0 )
      {
        v13 = 0;
        dword_140FC0210 = 0;
      }
      if ( (v13 & 4) != 0 )
      {
        dword_140E3630C = 16;
        dword_140E36310 = 8;
      }
      else
      {
        dword_140E3630C = 4;
      }
      MiComputeMemoryNodeProcessorAssignments();
      MiInitializeHardwareAccelerators(1);
      LOWORD(stru_140E2EEA8.Header.Lock) = 0;
      stru_140E2EEA8.Header.WaitListHead.Blink = &stru_140E2EEA8.Header.WaitListHead;
      stru_140E2EEA8.Header.WaitListHead.Flink = &stru_140E2EEA8.Header.WaitListHead;
      stru_140E2EEA8.Header.Size = 6;
      stru_141020C60.WorkerRoutine = (void (__fastcall *)(void *))MiHotAddBootDeferredDescriptors;
      stru_140E2EEA8.Header.SignalState = 0;
      stru_141020C60.Parameter = 0LL;
      stru_141020C60.List.Flink = 0LL;
      ExQueueWorkItem(&stru_141020C60, NormalWorkQueue);
      LOWORD(stru_140E2D510.QuantumTarget) = 1;
      stru_140E2D510.StackLimit = &stru_140E2D510.InitialStack;
      v14 = 0;
      stru_140E2D510.InitialStack = &stru_140E2D510.InitialStack;
      BYTE2(stru_140E2D510.QuantumTarget) = 6;
      HIDWORD(stru_140E2D510.QuantumTarget) = 0;
      while ( v14 < 0xB )
      {
        if ( PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, v15[v14], &MiSystemPartition) < 0 )
        {
          MxInstallMoreMemory(43);
        }
        ObCloseHandle(ThreadHandle, 0);
        ++v14;
      }
      MiEnumerateSystemImages((__int64)MiWriteProtectSystemImages, 0LL, 0);
      _InterlockedAdd(&dword_140E36444, 0xFFFFFFFF);
      result = (_QWORD *)MiInitializeApiSets(a2);
      if ( (int)result < 0 )
      {
        MxInstallMoreMemory(45);
      }
    }
    else if ( a1 == 2 )
    {
      MiRegisterForHardwareAcceleratorChanges();
      MiEnumerateSystemImages((__int64)MiUnlockBootPageSections, 0LL, 0);
      MiFlushStrongCodeDriverLoadFailures();
      return MiFlushDeferredRetpolineImageLoadEvents();
    }
  }
  else
  {
    MmTrackLockedPages &= 1u;
    qword_140E2F100 = MiReservePtes((__int64)&qword_140E369E8, 0x101u);
    _InterlockedAdd(&dword_140E36444, 1u);
    MiInitializeWorkingSetManagerParameters((__int64)&MiSystemPartition);
    if ( (int)ExInitializePagedHeaps() < 0 )
    {
      MxInstallMoreMemory(24);
    }
    if ( !PsInitializeQuotaSystem(0) )
    {
      MxInstallMoreMemory(25);
    }
    v4 = __rdtsc();
    if ( !v4 )
    {
      v4 = 1LL;
    }
    qword_140E2DA00 = v4;
    ExecuteHotpatchTestBootFunction();
    if ( !(unsigned int)MiInitializeSharedUserData(v5) )
    {
      MxInstallMoreMemory(26);
    }
    if ( (int)MiInitializeBootProcess() < 0 )
    {
      MxInstallMoreMemory(27);
    }
    MiIssueFlushTbEntire(2, -1);
    MiAddLoaderHalIoMappings(MiLowHalVa, -1LL);
    MiAddLoaderHalIoMappings(qword_140E38040, qword_140E38040 + qword_140E38048 - 1);
    if ( (_DWORD)KdPrintBufferAllocateSize )
    {
      KdSetDbgPrintBufferSize((unsigned int)KdPrintBufferAllocateSize);
    }
    MiSetSlabAllocatorPolicy((__int64)&MiSystemPartition);
    if ( !(unsigned int)MiInitializeHotPatches(a2) )
    {
      MxInstallMoreMemory(28);
    }
    MmInitializeImageViewExtension(0);
    if ( (int)MiInitializeKernelScp() < 0 )
    {
      MxInstallMoreMemory(29);
    }
    v6 = __rdtsc();
    qword_140E2DCF8 = (unsigned int)((((unsigned __int64)HIDWORD(v6) << 32) | (unsigned int)v6) >> 4);
    dword_140E2DD00 = 8 * (((((unsigned __int64)HIDWORD(v6) << 32) | (unsigned int)v6) >> 4) & 3) + 8;
    qword_140FFD9B8 = KeQueryPerformanceCounter(0LL).QuadPart;
    if ( (unsigned int)dword_140FC0268 > 2 )
    {
      dword_140FC0268 = 0;
    }
    if ( (MiFlags & 4) != 0 )
    {
      for ( i = 0; !i; i = 1 )
      {
        if ( (int)MiActOnLargeKernelHalPages(
                    *(char **)(*((_QWORD *)&MiState + 463) + 48LL),
                    (__int64)MiCreateKernelHalSlabRange,
                    0) < 0 )
        {
          MxInstallMoreMemory(30);
        }
      }
      if ( (MiFlags & 0x10000) != 0 )
      {
        _InterlockedOr(&dword_140E38084, 8u);
      }
    }
    if ( (int)MiCreateSlabAllocationsFromLoaderBlock(a2) < 0 )
    {
      MxInstallMoreMemory(31);
    }
    MiInitializeSystemSpaceMap();
    stru_140E2D510.CycleTime = 0LL;
    qword_140E2EE28 = 0LL;
    qword_140E2EE38 = 0LL;
    qword_140FFD9C0 = KeQueryPerformanceCounter(0LL).QuadPart;
    MiInitializeBootKernelShadowStacks(a2);
    if ( !(unsigned int)MiInitializeSystemImageRegion(a2) )
    {
      MxInstallMoreMemory(32);
    }
    MiInitializeLoadedModuleList(a2);
    qword_140FFD9C8 = KeQueryPerformanceCounter(0LL).QuadPart;
    MiUpdateSharedUserDataNumberOfPages();
    *(_DWORD *)(MmWriteableSharedUserData + 580) = 0;
    MiFlags |= 0x2000000uLL;
    *(_QWORD *)&stru_140E38530.Header.Lock = 0LL;
    MmConfigurePrefetchSeekThreshold(32);
    PsSetPagePriorityThread((__int64)KeGetCurrentThread(), 5);
    MiEnumerateSystemImages((__int64)MiEnablePagingOfDriver, 0LL, 0);
    *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) = (PBOOLEAN)MmLockPagableDataSection(MmShutdownSystem);
    MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
    qword_140E363B8 = MiAllocateDummyPage();
    qword_140E363B0 = 48 * qword_140E363B8 - 0x220000000000LL;
    v8 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    MmBadPointer = (PVOID)v8;
    if ( !v8 )
    {
      MxInstallMoreMemory(33);
    }
    MmBadPointer = (PVOID)((__int64)(v8 << 25) >> 16);
    if ( !(unsigned int)MiInitializeRelocations() )
    {
      MxInstallMoreMemory(34);
    }
    qword_140FFD9D8 = KeQueryPerformanceCounter(0LL).QuadPart;
    TbSize = KeGetTbSize();
    qword_140E2DB50 = -1LL;
    v10 = TbSize;
    if ( !TbSize )
    {
      v10 = 2048;
    }
    MiInitializeTbFlush(v10);
    if ( qword_140E2DB50 == v10 && v10 != 2048 )
    {
      qword_140E2DB50 = -1LL;
      MiInitializeTbFlush(0x800u);
    }
    qword_140FFD9E0 = KeQueryPerformanceCounter(0LL).QuadPart;
    result = (_QWORD *)MiInitializeMirroring();
    if ( !(_DWORD)result )
    {
      MxInstallMoreMemory(44);
    }
  }
  return result;
}
