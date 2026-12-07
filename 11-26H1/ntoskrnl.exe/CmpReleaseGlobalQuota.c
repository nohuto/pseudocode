/*
 * XREFs of CmpReleaseGlobalQuota
 * Callers:
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     CmpDeleteHive
 *     CmpDeleteKeyObject
 *     CmpDereferenceHive
 *     CmpDereferenceKeyControlBlock
 *     CmpFree
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpUnlockHashEntry
 *     CmpWalkOneLevel
 *     HvFreeHivePartial
 *     HvpAddBin
 *     HvpAllocateNonPagedBin
 *     HvpDropPagedBins
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpReleaseGlobalQuota(unsigned int a1)
{
  __int64 result; // rax

  result = a1;
  if ( a1 > (unsigned __int64)CmpGlobalQuotaUsed )
  {
    KeBugCheckEx(0x51u, 0xDuLL, 1uLL, 0LL, 0LL);
  }
  _InterlockedAdd((volatile signed __int32 *)&CmpGlobalQuotaUsed, -a1);
  return result;
}
