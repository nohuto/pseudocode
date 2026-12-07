/*
 * XREFs of VfPtMiscPoolNotification
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiAllocatePagesForMdl
 *     MmAllocateMappingAddressEx
 *     MmFreeContiguousMemory
 *     VfPtIoAllocateMdl_Exit
 *     VfPtMmAllocateContiguousMemory_Exit
 *     VfPtMmAllocateContiguousMemoryEx_Exit
 *     VfPtMmAllocateContiguousMemorySpecifyCache_Exit
 *     VfPtMmAllocateMappingAddress_Exit
 *     VfPtMmAllocateMappingAddressEx_Exit
 *     VfPtMmAllocateNodePagesForMdlEx_Exit
 *     VfPtMmAllocateNonCachedMemory_Exit
 *     VfPtMmAllocatePagesForMdl_Exit
 *     VfPtMmAllocatePagesForMdlEx_Exit
 *     VfPtMmCreateMdl_Exit
 *     VfPtMmFreeContiguousMemory_Entry
 *     VfPtMmFreeMappingAddress_Entry
 *     VfPtMmFreeNonCachedMemory_Entry
 * Callees:
 *     ViPtLogPoolTraceWrapper
 */

void __fastcall VfPtMiscPoolNotification(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v5; // r8

  if ( DifpPoolTagsSize && (v5 = 0LL, (unsigned int)DifpPoolTagsSize <= 0xA) )
  {
    while ( (unsigned int)v5 < DifpPoolTagsSize )
    {
      if ( *((_DWORD *)&DifpPoolTags + v5) == a3 )
      {
        goto LABEL_6;
      }
      v5 = (unsigned int)(v5 + 1);
    }
  }
  else
  {
LABEL_6:
    ViPtLogPoolTraceWrapper(a1, a3, a2, (a4 != 0) + 2);
  }
}
