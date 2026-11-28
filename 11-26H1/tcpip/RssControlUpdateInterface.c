/*
 * XREFs of RssControlUpdateInterface @ 0x140265270
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1402652DC (RssQueueBindingWorkItemUnderLock.c)
 */

LONG __fastcall RssControlUpdateInterface(int a1, int a2)
{
  PVOID *v4; // rdx
  PVOID *v6; // rax
  PVOID *v7; // rcx

  RssLockBindingList();
  v4 = (PVOID *)RssBindingList;
  while ( v4 != &RssBindingList )
  {
    v6 = v4;
    v7 = v4;
    v4 = (PVOID *)*v4;
    if ( *((_DWORD *)v6 + 13) == a1 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
          return RssUnlockBindingList();
        *((_DWORD *)v6 + 32) |= 4u;
      }
      else
      {
        *((_DWORD *)v7 + 32) |= 2u;
      }
      RssQueueBindingWorkItemUnderLock(v7);
      return RssUnlockBindingList();
    }
  }
  return RssUnlockBindingList();
}
