/*
 * XREFs of RssCheckAllBindings @ 0x1C01E6D64
 * Callers:
 *     RssUpdateAdapter @ 0x1C020F170 (RssUpdateAdapter.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C009B5D0 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C009B5E0 (RssLockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x1C01E6DEC (RssCheckBindingUnderLock.c)
 */

LONG RssCheckAllBindings()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi

  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v0 = (PVOID *)RssBindingList;
  while ( v0 != &RssBindingList )
  {
    v1 = (__int64)v0;
    v0 = (PVOID *)*v0;
    RssLockBindingPortList(v1);
    if ( (*(_DWORD *)(v1 + 128) & 0x80u) == 0 )
      RssCheckBindingUnderLock(v1);
    RssUnlockBindingPortList(v1);
  }
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
