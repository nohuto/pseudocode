/*
 * XREFs of MiDeleteFileExtentList
 * Callers:
 *     MiAllocateFileExtents
 *     MiCreateImageMapFreeResources
 *     MiDeleteCachedSubsection
 *     MiDeleteCachedSubsections
 *     MiDeleteFileExtents
 *     MiDeleteSubsectionExtents
 *     MiEnableImageDirectMap
 *     MiEntireSubsectionIsPurged
 * Callees:
 *     ExFreePoolWithTag
 *     MiGetExtentTable
 *     MiLockFileExtentsExclusive
 *     MiUnlockFileExtentsExclusive
 *     RtlAvlRemoveNode
 */

void __fastcall MiDeleteFileExtentList(_DWORD *P)
{
  __int64 v2; // rdi
  unsigned __int8 *i; // rsi

  MiLockFileExtentsExclusive();
  v2 = 0LL;
  for ( i = MiGetExtentTable(P[1]); (unsigned int)v2 < *P; v2 = (unsigned int)(v2 + 1) )
  {
    if ( *(_QWORD *)&P[12 * v2 + 10] != 0x8000000000000000uLL )
    {
      RtlAvlRemoveNode((struct _LIST_ENTRY *)i, (__int64)P + ((48 * v2) | 8));
    }
  }
  MiUnlockFileExtentsExclusive();
  ExFreePoolWithTag(P, 0);
}
