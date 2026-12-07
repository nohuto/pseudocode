/*
 * XREFs of RssCheckAllBindings
 * Callers:
 *     RssUpdateAdapter
 * Callees:
 *     RssCheckBindingUnderLock
 *     RssLockBindingList
 *     RssLockBindingPortList
 *     RssUnlockBindingList
 *     RssUnlockBindingPortList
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
    {
      RssCheckBindingUnderLock(v1);
    }
    RssUnlockBindingPortList(v2);
  }
  return RssUnlockBindingList();
}
