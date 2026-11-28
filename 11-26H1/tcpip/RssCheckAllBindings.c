/*
 * XREFs of RssCheckAllBindings @ 0x14026226C
 * Callers:
 *     RssUpdateAdapter @ 0x14028998C (RssUpdateAdapter.c)
 * Callees:
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 *     RssLockBindingPortList @ 0x14012C148 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x14012E4C8 (RssUnlockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x1402622D0 (RssCheckBindingUnderLock.c)
 */

LONG RssCheckAllBindings()
{
  PVOID *v0; // rdi
  __int64 v1; // rbx
  __int64 v2; // rsi

  RssLockBindingList();
  v0 = (PVOID *)RssBindingList;
  while ( v0 != &RssBindingList )
  {
    v1 = (__int64)v0;
    v2 = (__int64)v0;
    v0 = (PVOID *)*v0;
    RssLockBindingPortList(v1);
    if ( (*(_DWORD *)(v1 + 128) & 0x80u) == 0 )
      RssCheckBindingUnderLock(v1);
    RssUnlockBindingPortList(v2);
  }
  return RssUnlockBindingList();
}
