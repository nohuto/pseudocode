/*
 * XREFs of HalpMmAllocCtxAlloc
 * Callers:
 *     Amd64AddProfileSource
 *     Amd64InitializeUncoreStatus
 *     EmonAddProfileSource
 *     EmonAllocateResources
 *     ExtEnvAllocateMemory
 *     ExtEnvAllocatePhysicalMemory
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalInitializeBios
 *     HalpAcpiAllocateMemory
 *     HalpAcpiDetectPiix4
 *     HalpAcpiPopulateTableCache
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocatePmcCounterSetEx
 *     HalpBuddyAllocatorCreateAllocator
 *     HalpBuddyAllocatorSplitNode
 *     HalpBuildResumeStructures
 *     HalpCmciInitializeErrorPacket
 *     HalpDmaAllocateDeviceCreationConfigurations
 *     HalpDmaAllocateDomain
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMappingResources
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateNewTranslationBuffer
 *     HalpDmaAllocateReservedMapping
 *     HalpDmaAllocateReservedMappingArray
 *     HalpDmaAllocateTranslationBuffer
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     HalpDmaGetReservedRegionsForTranslateDomain
 *     HalpDmaInitializeControllers
 *     HalpDmaInitializeMasterAdapter
 *     HalpHvInitMcaPcrContext
 *     HalpHvInitMcaStatusMsrCache
 *     HalpInitMemoryCachingRequirementsTable
 *     HalpInterruptSetLineSpecificOverride
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpIommuAllocateDmaDomain
 *     HalpIommuCloneDeviceId
 *     HalpIommuCreateDevice
 *     HalpIommuCreateDmarPageTable
 *     HalpIommuCreateIncreaseAliasTrack
 *     HalpIommuGetDeviceId
 *     HalpIommuGetHardwareDomain
 *     HalpMapNvsArea
 *     HalpMcaInitializePcrContext
 *     HalpMceInitializeErrorPacket
 *     HalpNumaAddRangeProximity
 *     HalpRegisterUsbController
 *     HalpTimerInitSystem
 *     HalpTscReserveResources
 *     HalpUpdateTiledCR3Mapping
 *     IommuDomainAttachDevice
 *     IommuDomainAttachDeviceEx
 *     IommuEnableDevicePasid
 *     IommuGetLibraryContext
 *     IommupGetSystemContext
 *     IommupMapDeviceInternal
 *     IommupPasidDeviceCreate
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuRegisterInterfaceStateChangeCallbackLegacy
 *     IommuReserveLogicalAddressRange
 * Callees:
 *     HalpMmAllocCtxAllocBuffer
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlFindClearBits
 *     RtlSetBits
 */

__int64 __fastcall HalpMmAllocCtxAlloc(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  KIRQL v5; // al
  __int64 v6; // rbx
  KIRQL v7; // r15
  ULONG ClearBits; // eax
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rax
  SIZE_T v13; // rdx
  __int64 result; // rax

  if ( !a2 )
  {
    KeBugCheckEx(0xACu, 0LL, 0xA0A0uLL, (ULONG_PTR)"minkernel\\hals\\lib\\mm\\memory.c", 0xBCBuLL);
  }
  v2 = (a2 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  v3 = v2 + 16;
  if ( ((a2 + 15) & 0xFFFFFFFFFFFFF000uLL) != 0 )
  {
    v3 = (a2 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  }
  v4 = v3 >> 4;
  if ( v3 >= 0x1000 )
  {
    v3 = (v3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v13 = v3;
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&qword_140FBE150);
    v6 = HalpNPPoolAllocCtx;
    v7 = v5;
    while ( (__int64 *)v6 != &HalpNPPoolAllocCtx )
    {
      ClearBits = RtlFindClearBits((PRTL_BITMAP)(v6 + 32), v4, *(_DWORD *)(v6 + 24));
      v9 = ClearBits;
      if ( ClearBits != -1 )
      {
        goto LABEL_9;
      }
      v6 = *(_QWORD *)v6;
    }
    KeReleaseSpinLock(&qword_140FBE150, v7);
    v13 = 0x4000LL;
  }
  v6 = (__int64)HalpMmAllocCtxAllocBuffer(v2, v13);
  if ( !v6 )
  {
    return 0LL;
  }
  v9 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_140FBE150);
LABEL_9:
  RtlSetBits((PRTL_BITMAP)(v6 + 32), v9, v4);
  *(_DWORD *)(v6 + 24) = v4 + v9;
  v10 = *(_QWORD *)v6;
  if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6
    || (v11 = *(__int64 **)(v6 + 8), *v11 != v6)
    || (*v11 = v10,
        *(_QWORD *)(v10 + 8) = v11,
        v12 = HalpNPPoolAllocCtx,
        *(__int64 **)(HalpNPPoolAllocCtx + 8) != &HalpNPPoolAllocCtx) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v6 = HalpNPPoolAllocCtx;
  *(_QWORD *)(v6 + 8) = &HalpNPPoolAllocCtx;
  *(_QWORD *)(v12 + 8) = v6;
  HalpNPPoolAllocCtx = v6;
  KeReleaseSpinLock(&qword_140FBE150, v7);
  result = 16 * v9 + *(_QWORD *)(v6 + 16);
  if ( v3 < 0x1000 )
  {
    *(_QWORD *)result = v6;
    *(_DWORD *)(result + 8) = v4;
    result += 16LL;
  }
  else
  {
    *(_DWORD *)(v6 + 28) = v4;
  }
  return result;
}
