/*
 * XREFs of RssControlUpdateInterface
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList
 *     RssQueueBindingWorkItemUnderLock
 *     RssUnlockBindingList
 */

LONG __fastcall RssControlUpdateInterface(int a1, int a2)
{
  PVOID *v4; // rdx
  PVOID *v6; // rax
  __int64 v7; // rcx

  RssLockBindingList();
  v4 = (PVOID *)RssBindingList;
  while ( v4 != &RssBindingList )
  {
    v6 = v4;
    v7 = (__int64)v4;
    v4 = (PVOID *)*v4;
    if ( *((_DWORD *)v6 + 13) == a1 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
        {
          return RssUnlockBindingList();
        }
        *((_DWORD *)v6 + 32) |= 4u;
      }
      else
      {
        *(_DWORD *)(v7 + 128) |= 2u;
      }
      RssQueueBindingWorkItemUnderLock(v7, (__int64)v4);
      return RssUnlockBindingList();
    }
  }
  return RssUnlockBindingList();
}
