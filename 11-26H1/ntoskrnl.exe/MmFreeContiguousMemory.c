/*
 * XREFs of MmFreeContiguousMemory
 * Callers:
 *     DifMmFreeContiguousMemorySpecifyCacheWrapper
 *     DifMmFreeContiguousMemoryWrapper
 *     ExtEnvAllocatePhysicalMemory
 *     ExtEnvFreePhysicalMemory
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV2
 *     HalFreeCommonBufferV3
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFreeChildAdapter
 *     HalpDmaFreeMapRegisterFrame
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpMiscInitializeAmdSfs
 *     HvlpFreeOverlayPages
 *     HvlSetupPhysicalFaultNotificationQueue
 *     IommuHvInitializeSvmLibrary
 *     IopInitializeInMemoryDumpData
 *     ViReleaseDmaAdapter
 * Callees:
 *     EtwTraceContFreeEvent
 *     ExFreePoolWithTag
 *     ExRemovePoolTag
 *     MiFillPteHierarchy
 *     MiFreeContiguousPages
 *     MiGetSystemRegionType
 *     MiLogPerfMemoryRangeEvent
 *     MiReadPteShadow
 *     MiUnmapContiguousMemory
 *     VfPtMiscPoolNotification
 */

void __stdcall MmFreeContiguousMemory(PVOID BaseAddress)
{
  int SystemRegionType; // eax
  unsigned __int64 PteShadow; // rbx
  __int64 v4; // r11
  __int64 *v5; // rcx
  ULONG_PTR v6; // r15
  ULONG_PTR v7; // rdi
  ULONG_PTR v8; // rbx
  __int64 v9; // r12
  unsigned __int64 v10; // rdi
  _OWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR v12; // [rsp+88h] [rbp+38h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+90h] [rbp+40h] BYREF
  __int64 v14; // [rsp+98h] [rbp+48h] BYREF

  LODWORD(v12) = 0;
  memset(v11, 0, sizeof(v11));
  BugCheckParameter3 = 0LL;
  SystemRegionType = MiGetSystemRegionType((unsigned __int64)BaseAddress);
  if ( SystemRegionType == 4 )
  {
    EtwTraceContFreeEvent((__int64)BaseAddress, 0LL);
    ExFreePoolWithTag(BaseAddress, 0);
  }
  else
  {
    if ( !SystemRegionType )
    {
      KeBugCheckEx(0xC2u, 0x62uLL, (ULONG_PTR)BaseAddress, 0LL, 0LL);
    }
    PteShadow = 0LL;
    MiFillPteHierarchy((unsigned __int64)BaseAddress, (unsigned __int64 *)v11);
    do
    {
      if ( !(_DWORD)v4 )
      {
        break;
      }
      v4 = (unsigned int)(v4 - 1);
      v5 = (__int64 *)*((_QWORD *)v11 + v4);
      PteShadow = *v5;
      if ( (unsigned __int64)v5 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v5 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v5, *v5);
      }
    }
    while ( (PteShadow & 0x80u) == 0LL );
    v14 = 136LL;
    if ( ((unsigned __int16)BaseAddress & 0xFFF) != 0 )
    {
      KeBugCheckEx(0xC2u, 0x61uLL, (ULONG_PTR)BaseAddress, 0LL, 0LL);
    }
    ExRemovePoolTag((ULONG_PTR)BaseAddress, &v12, &BugCheckParameter3, &v14);
    if ( BugCheckParameter3 < 0x1000 || (BugCheckParameter3 & 0xFFF) != 0 || v14 != 136 )
    {
      KeBugCheckEx(0xC2u, 0x60uLL, (ULONG_PTR)BaseAddress, BugCheckParameter3, (unsigned int)v12);
    }
    v6 = BugCheckParameter3;
    v7 = BugCheckParameter3;
    if ( MmProtectFreedNonPagedPool )
    {
      v6 = BugCheckParameter3 + 4096;
    }
    v8 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
    v9 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v8 - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
    if ( ViVerifierEnabled )
    {
      VfPtMiscPoolNotification((__int64)BaseAddress, BugCheckParameter3, v12, 1);
    }
    EtwTraceContFreeEvent((__int64)BaseAddress, BugCheckParameter3);
    MiUnmapContiguousMemory((unsigned __int64)BaseAddress, v6, 1);
    v10 = v7 >> 12;
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogPerfMemoryRangeEvent((__int64)BaseAddress, 0LL, 0xCuLL, v10);
    }
    MiFreeContiguousPages(v8, v10, 0);
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 23496), -(__int64)v10);
  }
}
