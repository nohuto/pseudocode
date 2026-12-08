/*
 * XREFs of RtlClearBitsEx
 * Callers:
 *     ExpSaPageGroupFreeMemory
 *     IopAddPageRangeToPageMaps
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopRemovePageFromPageMap
 *     MiActOnMirrorBitmap
 *     MiActOnMirrorHugeRangeBitmap
 *     MiActOnPartitionNodePages
 *     MiAddRangeToPartitionTree
 *     MiApplyHotPatchToDriverDataPages
 *     MiClearMirrorBitmaps
 *     MiClearPhysicalMemoryEverRemoved
 *     MiClearRangeInPartitionTree
 *     MiCopyProtoPtes
 *     MiCopyToCfgBitMap
 *     MiCreatePartitionPages
 *     MiDeleteAweInfoPageRuns
 *     MiExtendDynamicBitMap
 *     MiFreeToSubAllocatedRegion
 *     MiGetHighestUltraLevel
 *     MiHotRemoveHugeRange
 *     MiInitializeSystemImageRegion
 *     MiInitializeUltraSpace
 *     MiMakeSystemRangeAvailable
 *     MiMarkRetpolineBits
 *     MiMarkSystemVaAllocated
 *     MiMirrorOmitPagesFromCopy
 *     MiMirrorReduceBlackWrites
 *     MiMoveDirtyBitsToPfns
 *     MiObtainRelocationBits
 *     MiReduceMappedFileReadAhead
 *     MiReduceMappedFileReadBehind
 *     MiRemovePartitionPages
 *     MiReturnImageBase
 *     MiUpdateLargePageBitMap
 *     RtlFindSetBitsAndClearEx
 *     RtlpHpFixedVsFree
 *     RtlShiftLeftBitMapEx
 * Callees:
 *     RtlSetVolatileMemory
 */

void __fastcall RtlClearBitsEx(_RTL_BITMAP_EX *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rdx
  _BYTE *v6; // rsi
  char v7; // al

  if ( a3 )
  {
    v3 = a3;
    v5 = a2 & 7;
    v6 = (char *)a1->Buffer + (a2 >> 3);
    if ( v5 + a3 <= 8 )
    {
      v7 = ~(byte_140033D60[a3] << v5);
      goto LABEL_9;
    }
    if ( (_DWORD)v5 )
    {
      *v6++ &= byte_140033D60[v5];
      v3 = a3 - (unsigned int)(8 - v5);
    }
    if ( v3 > 8 )
    {
      RtlSetVolatileMemory(v6, 0, v3 >> 3);
      v6 += v3 >> 3;
      v3 &= 7u;
    }
    if ( v3 )
    {
      v7 = byte_140019038[v3];
LABEL_9:
      *v6 &= v7;
    }
  }
}
