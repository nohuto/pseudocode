/*
 * XREFs of RtlSetBits
 * Callers:
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     HalpInitializeInterruptRemappingBspLate
 *     HalpIommuProcessDeviceEntries
 *     HalpIrtAllocateIndex
 *     HalpMmAllocCtxAlloc
 *     HsaUpdateRemappingTableEntry
 *     HvCheckBin
 *     HvpAddFreeCellHint
 *     HvpMarkDirty
 *     HvpRemoveFreeCellHint
 *     HvpUpdateRecoveryVector
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAssignSystemVa
 *     MiFindFreePageFileSpace
 *     MiInitializeTopLevelBitmap
 *     MiLockdownSections
 *     MiReserveBootDriverPtes
 *     MiReserveDriverPtes
 *     MiReserveExistingDriverPtes
 *     MiSetPageFileAllocationBits
 *     MiStoreContractVirtualPagefileApc
 *     MiTargetedPageFileReductionApc
 *     PnprMirrorMarkedPages
 *     PopCloneRange
 *     PopDiscardRange
 *     PopSetBootPhaseRange
 *     RtlMarkExceptionHandlingPages
 *     SepAddLuidToIndexEntry
 *     SepGetAntiTamperEntry
 *     SepGetLowBoxNumberEntry
 *     ViAllocateContiguousMemory
 * Callees:
 *     RtlSetVolatileMemory
 */

void __stdcall RtlSetBits(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG NumberToSet)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // rdx
  _BYTE *v5; // rsi
  __int64 v6; // rdi
  char v7; // al

  if ( NumberToSet )
  {
    v3 = StartingIndex;
    v4 = StartingIndex & 7;
    v5 = (char *)BitMapHeader->Buffer + (v3 >> 3);
    v6 = NumberToSet;
    if ( (unsigned int)v4 + NumberToSet <= 8 )
    {
      v7 = byte_140033D60[NumberToSet] << v4;
LABEL_4:
      *v5 |= v7;
      return;
    }
    if ( (_DWORD)v4 )
    {
      v6 = (unsigned int)v4 + NumberToSet - 8;
      *v5++ |= byte_140019038[v4];
    }
    if ( (unsigned int)v6 > 8 )
    {
      RtlSetVolatileMemory(v5, 255, (unsigned __int64)(unsigned int)v6 >> 3);
      v5 += (unsigned __int64)(unsigned int)v6 >> 3;
      v6 &= 7u;
    }
    if ( (_DWORD)v6 )
    {
      v7 = byte_140033D60[v6];
      goto LABEL_4;
    }
  }
}
