/*
 * XREFs of FsLibInitializeRangeLocks @ 0x1C01EE848
 * Callers:
 *     DriverEntry @ 0x1C01EC048 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void FsLibInitializeRangeLocks()
{
  ExInitializeNPagedLookasideList(&FsLibSharedRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x28uLL, 0x68734C52u, 0x10u);
  ExInitializeNPagedLookasideList(&FsLibExclusiveRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x38uLL, 0x78654C52u, 0x10u);
  ExInitializeNPagedLookasideList(&FsLibWaitingRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x30uLL, 0x6C774C52u, 0x10u);
  ExInitializeNPagedLookasideList(&FsLibRangeLockTreeNodeLookasideList, 0LL, 0LL, 0x200u, 0x38uLL, 0x6E6C4C52u, 0x10u);
  ExInitializeNPagedLookasideList(&FsLibRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x28uLL, 0x696C4C52u, 8u);
  KeInitializeGuardedMutex(&FsLibCreateRangeLock);
}
