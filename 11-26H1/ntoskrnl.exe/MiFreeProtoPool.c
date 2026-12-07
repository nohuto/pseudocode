/*
 * XREFs of MiFreeProtoPool
 * Callers:
 *     MiAllocateCombineBlock
 *     MiAllocatePerSessionProtos
 *     MiBuildImageControlArea
 *     MiCreateImageMapFreeResources
 *     MiCreatePagingFileCleanup
 *     MiCreatePrototypePtes
 *     MiDeleteCachedSubsection
 *     MiDeleteCachedSubsections
 *     MiDeletePageFileSectionNodes
 *     MiDeletePerSessionProtos
 *     MiDeleteSubsectionPages
 *     MiEntireSubsectionIsPurged
 *     MiFreeCloneDescriptor
 *     MiFreeCombinePool
 *     MiSegmentDelete
 * Callees:
 *     ExFreePoolWithTag
 *     MiInsertDanglingProtos
 *     MiOkToDeleteProtos
 */

void __fastcall MiFreeProtoPool(PVOID P, __int64 a2)
{
  if ( (unsigned int)MiOkToDeleteProtos((ULONG_PTR)P, a2, 0) )
  {
    ExFreePoolWithTag(P, 0);
  }
  else
  {
    MiInsertDanglingProtos((__int64)P, a2);
  }
}
