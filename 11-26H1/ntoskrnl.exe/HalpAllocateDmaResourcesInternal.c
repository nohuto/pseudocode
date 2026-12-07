/*
 * XREFs of HalpAllocateDmaResourcesInternal
 * Callers:
 *     HalpAllocateAdapterChannel
 *     HalpContinueProcessingWaitQueue
 *     HalpDmaProcessMapRegisterQueueV3
 *     HalpDmaReturnEmergencyLogicalAddressResources
 *     HalpFreeDmaChannels
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalFreeAdapterObject
 *     HalpAllocateDmaChannels
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpDmaRemoveAdapterFromChannelQueue
 *     HalpDmaRemoveAdapterFromMasterQueue
 *     HalpDmaRemoveFromEmergencyLogicalAddressQueue
 *     HalpDmaUseEmergencyLogicalAddressResources
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV3
 */

char __fastcall HalpAllocateDmaResourcesInternal(__int64 a1, char a2, int *a3)
{
  __int64 v3; // rdi
  int v5; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  ULONG v11; // esi
  _QWORD *MapRegisters; // rax
  _QWORD *v13; // rcx
  int v14; // eax
  int v16; // eax
  _QWORD *v17; // rsi
  ULONG i; // eax

  v3 = *(_QWORD *)(a1 + 352);
  v5 = *(_DWORD *)(a1 + 624);
  if ( !v5 )
  {
    *(_DWORD *)(a1 + 624) = 1;
LABEL_8:
    if ( !*(_BYTE *)(a1 + 441) && !HalpAllocateDmaChannels(a1) )
    {
      goto LABEL_32;
    }
    ++*(_DWORD *)(a1 + 624);
    goto LABEL_10;
  }
  v8 = v5 - 1;
  if ( !v8 )
  {
    goto LABEL_8;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        goto LABEL_17;
      }
      return 0;
    }
    goto LABEL_15;
  }
LABEL_10:
  v11 = *(_DWORD *)(a1 + 248);
  if ( v11 && *(_BYTE *)(a1 + 440) )
  {
    MapRegisters = (_QWORD *)HalpDmaAllocateMapRegisters(a1, v11);
    *(_QWORD *)(a1 + 240) = MapRegisters;
    v13 = MapRegisters;
    if ( !MapRegisters )
    {
      HalpQueueMapBufferWorker(a1, v11);
      if ( (*(_DWORD *)(v3 + 20) & 1) == 0 )
      {
        HalpDmaQueueAdapter(a1);
      }
      goto LABEL_32;
    }
    MapRegisters[3] = 0LL;
    MapRegisters[4] = 0LL;
    MapRegisters[5] = 0LL;
    if ( (*(_DWORD *)(v3 + 20) & 4) != 0 )
    {
      for ( i = 0; i < v11; ++i )
      {
        if ( !v13 )
        {
          break;
        }
        v13[6] |= 0x20uLL;
        v13 = (_QWORD *)v13[1];
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_DWORD *)(a1 + 248) = 0;
  }
  ++*(_DWORD *)(a1 + 624);
LABEL_15:
  if ( *(_DWORD *)(a1 + 520) != 3 )
  {
    goto LABEL_16;
  }
  v17 = (_QWORD *)(*(_QWORD *)(a1 + 240) + 24LL);
  if ( (int)guard_dispatch_icall_no_overrides(
              *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL),
              *(_DWORD *)(v3 + 20) & 0xFFFFF000,
              0LL,
              0LL,
              0LL,
              v17) >= 0 )
  {
    goto LABEL_16;
  }
  if ( !HalpDmaUseEmergencyLogicalAddressResources(a1, (_QWORD *)(a1 + 600), !(*(_BYTE *)(v3 + 20) & 1)) )
  {
LABEL_32:
    v16 = *(_DWORD *)(v3 + 20);
    if ( (v16 & 1) != 0
      || (v16 & 2) != 0
      && (*(_DWORD *)(v3 - 8) & 2) != 0
      && (HalpDmaRemoveFromEmergencyLogicalAddressQueue(a1, (_QWORD *)(a1 + 600))
       || HalpDmaRemoveAdapterFromMasterQueue(a1)
       || HalpDmaRemoveAdapterFromChannelQueue(a1)) )
    {
      *(_DWORD *)(a1 + 248) = 0;
      IoFreeAdapterChannelV3(a1);
    }
    return 0;
  }
  *v17 = *(_QWORD *)(a1 + 560);
LABEL_16:
  ++*(_DWORD *)(a1 + 624);
LABEL_17:
  if ( (*(_DWORD *)(v3 + 20) & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v3 - 8), 1u);
  }
  ++*(_DWORD *)(a1 + 624);
  if ( (*(_DWORD *)(v3 + 20) & 2) != 0 )
  {
    *(_QWORD *)(a1 + 360) = v3 - 16;
  }
  if ( *(_QWORD *)(v3 + 24) )
  {
    v14 = guard_dispatch_icall_no_overrides(
            *(_QWORD *)(v3 + 48),
            *(_QWORD *)(v3 + 56),
            *(_QWORD *)(a1 + 240),
            *(_QWORD *)(v3 + 32));
    if ( a3 )
    {
      *a3 = v14;
    }
    if ( a2 )
    {
      HalFreeAdapterObject(a1, v14);
    }
  }
  return 1;
}
