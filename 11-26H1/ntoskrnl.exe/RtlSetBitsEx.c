/*
 * XREFs of RtlSetBitsEx
 * Callers:
 *     IopAddPageRangeToPageMaps
 *     IopLiveDumpMirrorPhysicalMemoryCallback
 *     IopLiveDumpPopulateBitmapForDump
 *     MiActOnMirrorBitmap
 *     MiActOnMirrorHugeRangeBitmap
 *     MiAddPartitionHugeRange
 *     MiAddPostHibernateZeroPagesToBitmap
 *     MiAddRangeToPartitionTree
 *     MiBuildMdlForMappedFileFault
 *     MiCopyToCfgBitMap
 *     MiCreateFileOnlyImageFixupExtents
 *     MiFreeInitializationCode
 *     MiGetPrototypePteRanges
 *     MiIdentifyImageDiscardablePages
 *     MiIdentifyPatchImageDataPages
 *     MiMarkRetpolineBits
 *     MiMarkSystemVaAllocated
 *     MiMirrorAddPagesToBrownList
 *     MiObtainDynamicVa
 *     MiObtainRelocationBits
 *     MiPatchDataPagesCallback
 *     MiPhysicalMemoryEverRemoved
 *     MiReduceMappedFileReadAhead
 *     MiReduceMappedFileReadBehind
 *     MiSetVadBits
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MiUpdateLargePageBitMap
 *     RtlFindClearBitsAndSetEx
 *     RtlpHpFixedHeapCreate
 *     RtlpHpFixedVsAllocate
 * Callees:
 *     RtlSetVolatileMemory
 */

void __fastcall RtlSetBitsEx(_RTL_BITMAP_EX *a1, unsigned __int64 a2, unsigned __int64 a3)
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
      v7 = byte_140033D60[a3] << v5;
LABEL_4:
      *v6 |= v7;
      return;
    }
    if ( (_DWORD)v5 )
    {
      *v6++ |= byte_140019038[v5];
      v3 = a3 - (unsigned int)(8 - v5);
    }
    if ( v3 > 8 )
    {
      RtlSetVolatileMemory(v6, 255, v3 >> 3);
      v6 += v3 >> 3;
      v3 &= 7u;
    }
    if ( v3 )
    {
      v7 = byte_140033D60[v3];
      goto LABEL_4;
    }
  }
}
