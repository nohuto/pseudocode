/*
 * XREFs of RtlFindClearBitsAndSet
 * Callers:
 *     BgpFwReserveAllocate
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpIommuGetDomainId
 *     HalpIrtAllocateIndex
 *     MiAllocatePartitionId
 *     MiAssignHalEntropy
 *     MiCreateSlabIdentity
 *     MiJoinHugeContext
 *     MiReserveFaultPte
 *     PspGetNewSessionId
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspStorageAllocSlot
 *     RtlApplyHotPatch
 *     RtlHotPatchSynchronizationRequired
 *     SepAddLuidToIndexEntry
 *     SepGetAntiTamperEntry
 *     SepGetLowBoxNumberEntry
 *     TtmiCreateTerminal
 *     ViAllocateMapRegisterFile
 * Callees:
 *     RtlFindClearBits
 *     RtlSetVolatileMemory
 */

ULONG __stdcall RtlFindClearBitsAndSet(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  __int64 v3; // rbx
  ULONG ClearBits; // esi
  __int64 v6; // rcx
  _BYTE *v7; // r14
  char v8; // al

  v3 = NumberToFind;
  ClearBits = RtlFindClearBits(BitMapHeader, NumberToFind, HintIndex);
  if ( ClearBits != -1 && (_DWORD)v3 )
  {
    v6 = ClearBits & 7;
    v7 = (char *)BitMapHeader->Buffer + ((unsigned __int64)ClearBits >> 3);
    if ( (unsigned int)(v6 + v3) <= 8 )
    {
      v8 = byte_140033D60[v3] << v6;
LABEL_5:
      *v7 |= v8;
      return ClearBits;
    }
    if ( (ClearBits & 7) != 0 )
    {
      v3 = (unsigned int)(v6 + v3 - 8);
      *v7++ |= byte_140019038[v6];
    }
    if ( (unsigned int)v3 > 8 )
    {
      RtlSetVolatileMemory(v7, 255, (unsigned __int64)(unsigned int)v3 >> 3);
      v7 += (unsigned __int64)(unsigned int)v3 >> 3;
      v3 &= 7u;
    }
    if ( (_DWORD)v3 )
    {
      v8 = byte_140033D60[v3];
      goto LABEL_5;
    }
  }
  return ClearBits;
}
