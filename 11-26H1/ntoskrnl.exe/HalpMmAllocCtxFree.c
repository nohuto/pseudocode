/*
 * XREFs of HalpMmAllocCtxFree
 * Callers:
 *     Amd64AddProfileSource
 *     Amd64RemoveProfileSource
 *     EmonAddProfileSource
 *     EmonAllocateResources
 *     EmonReleaseProfileResources
 *     EmonRemoveProfileSource
 *     ExtEnvFreeMemory
 *     ExtEnvFreePhysicalMemory
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalFreeCommonBufferVector
 *     HalpAcpiCacheTable
 *     HalpAcpiDetectPiix4Work
 *     HalpAcpiPopulateTableCacheWork
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocatePmcCounterSetEx
 *     HalpBuddyAllocatorCleanUp
 *     HalpBuddyAllocatorCreateAllocator
 *     HalpBuddyAllocatorDeleteSubtree
 *     HalpBuddyAllocatorFreeLogicalAddress
 *     HalpBuddyAllocatorSplitNode
 *     HalpDmaAllocateDomain
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMappingResources
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateNewTranslationBuffer
 *     HalpDmaAllocateReservedMapping
 *     HalpDmaAllocateReservedMappingArray
 *     HalpDmaAllocateTranslationBuffer
 *     HalpDmaDeleteDomain
 *     HalpDmaFreeChildAdapter
 *     HalpDmaFreeDeviceCreationConfigurations
 *     HalpDmaFreeMapRegisterFrame
 *     HalpDmaFreeTranslationBuffer
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     HalpDmaInitializeMasterAdapter
 *     HalpFreeNvsBuffers
 *     HalpFreePmcCounterSet
 *     HalpFreeResumeStructures
 *     HalpIommuBlockDevice
 *     HalpIommuCleanupPageTable
 *     HalpIommuCloneDeviceId
 *     HalpIommuCreateDevice
 *     HalpIommuCreateDmarPageTable
 *     HalpIommuCreateIncreaseAliasTrack
 *     HalpIommuDeleteDevice
 *     HalpIommuDereferenceHardwareDomain
 *     HalpIommuFreeDeviceId
 *     HalpIommuFreeDmaDomain
 *     HalpIommuGetHardwareDomain
 *     HalpIommuUnblockDevice
 *     HalpMceInitializeErrorPacket
 *     HalpNumaAddRangeProximity
 *     HalpUpdateTiledCR3Mapping
 *     IommuDisableDevicePasid
 *     IommuDomainAttachDevice
 *     IommuDomainDetachDevice
 *     IommuDomainDetachDeviceEx
 *     IommuEnableDevicePasid
 *     IommuFreeLibraryContext
 *     IommuFreeReservedLogicalAddressRange
 *     IommuGetLibraryContext
 *     IommupCreateDeviceId
 *     IommupFreeSystemContext
 *     IommupGetSystemContext
 *     IommupMapDeviceInternal
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommupUnmapDeviceInternal
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuReserveLogicalAddressRange
 *     IommuUnregisterInterfaceStateChangeCallback
 *     IommuUnregisterInterfaceStateChangeCallbackLegacy
 * Callees:
 *     HalpMmAllocCtxBufferCleanup
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlClearBits
 */

void __fastcall HalpMmAllocCtxFree(__int64 a1, __int64 a2)
{
  KIRQL v3; // bp
  ULONG v4; // r8d
  __int64 i; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned int v9; // eax
  char v10; // cl
  int *v11; // r8
  unsigned __int64 v12; // rax
  int v13; // r9d
  int *v14; // r9
  int *j; // rax
  int v16; // edx
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // rcx

  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140FBE150);
  if ( (a2 & 0xFFF) == 0 )
  {
    for ( i = HalpNPPoolAllocCtx; (__int64 *)i != &HalpNPPoolAllocCtx; i = *(_QWORD *)i )
    {
      if ( a2 == *(_QWORD *)(i + 16) )
      {
        v4 = *(_DWORD *)(i + 28);
        LODWORD(v6) = 0;
        *(_DWORD *)(i + 28) = 0;
        goto LABEL_3;
      }
    }
  }
  v4 = *(_DWORD *)(a2 - 8);
  i = *(_QWORD *)(a2 - 16);
  v6 = (a2 - 16 - *(_QWORD *)(i + 16)) / 16;
LABEL_3:
  RtlClearBits((PRTL_BITMAP)(i + 32), v6, v4);
  *(_DWORD *)(i + 24) = v6;
  v7 = *(_QWORD *)i;
  if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i || (v8 = *(__int64 **)(i + 8), *v8 != i) )
  {
LABEL_18:
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  v9 = *(_DWORD *)(i + 32);
  v10 = v9;
  if ( v9 )
  {
    if ( v9 <= 1 )
    {
      if ( !_bittest(*(const signed __int32 **)(i + 40), 0) )
      {
        goto LABEL_21;
      }
      goto LABEL_17;
    }
    v11 = *(int **)(i + 40);
    v12 = v9 - 1;
    v13 = *v11;
    if ( (unsigned int)v12 < 0x20 )
    {
      v17 = ((0xFFFFFFFF >> (32 - v10)) & v13) == 0;
      goto LABEL_16;
    }
    if ( !v13 )
    {
      v14 = &v11[v12 >> 5];
      for ( j = v11 + 1; ; ++j )
      {
        v16 = *j;
        if ( j == v14 )
        {
          break;
        }
        if ( v16 )
        {
          goto LABEL_17;
        }
      }
      v17 = ((0xFFFFFFFF >> -v10) & v16) == 0;
LABEL_16:
      if ( v17 )
      {
        goto LABEL_21;
      }
    }
  }
LABEL_17:
  v18 = HalpNPPoolAllocCtx;
  if ( *(__int64 **)(HalpNPPoolAllocCtx + 8) != &HalpNPPoolAllocCtx )
  {
    goto LABEL_18;
  }
  *(_QWORD *)i = HalpNPPoolAllocCtx;
  *(_QWORD *)(i + 8) = &HalpNPPoolAllocCtx;
  *(_QWORD *)(v18 + 8) = i;
  HalpNPPoolAllocCtx = i;
  i = 0LL;
LABEL_21:
  KeReleaseSpinLock(&qword_140FBE150, v3);
  if ( i )
  {
    HalpMmAllocCtxBufferCleanup(v19, (_QWORD *)i);
  }
}
