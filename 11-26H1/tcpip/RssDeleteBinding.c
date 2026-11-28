/*
 * XREFs of RssDeleteBinding @ 0x1402625C8
 * Callers:
 *     RssControlDetachAddressFamily @ 0x140262410 (RssControlDetachAddressFamily.c)
 *     RssControlDeleteInterface @ 0x140266080 (RssControlDeleteInterface.c)
 * Callees:
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 *     RssLockBindingPortList @ 0x14012C148 (RssLockBindingPortList.c)
 *     RssDereferenceBinding @ 0x14012CC70 (RssDereferenceBinding.c)
 *     RssUnlockBindingPortList @ 0x14012E4C8 (RssUnlockBindingPortList.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x140263010 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1402652DC (RssQueueBindingWorkItemUnderLock.c)
 */

void __fastcall RssDeleteBinding(_DWORD *P)
{
  unsigned int v2; // ebp
  _QWORD *v3; // rsi
  unsigned int i; // edi

  RssLockBindingPortList((__int64)P);
  v2 = P[12];
  v3 = (_QWORD *)*((_QWORD *)P + 7);
  P[12] = 0;
  *((_QWORD *)P + 7) = 0LL;
  RssUnlockBindingPortList((__int64)P);
  RssLockBindingList();
  for ( i = 0; i < v2; ++i )
    RssRemoveAdapterFromBindingAndDereference(v3[2 * i + 1], P);
  ExFreePoolWithTag(v3, 0x42737352u);
  P[32] = P[32] & 0xFFFFFF97 | 0x28;
  RssQueueBindingWorkItemUnderLock(P);
  RssUnlockBindingList();
  RssDereferenceBinding(P);
}
