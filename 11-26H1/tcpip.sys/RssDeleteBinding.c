/*
 * XREFs of RssDeleteBinding
 * Callers:
 *     RssControlDeleteInterface
 *     RssControlDetachAddressFamily
 * Callees:
 *     RssDereferenceBinding
 *     RssLockBindingList
 *     RssLockBindingPortList
 *     RssQueueBindingWorkItemUnderLock
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssUnlockBindingList
 *     RssUnlockBindingPortList
 */

void __fastcall RssDeleteBinding(_DWORD *P)
{
  unsigned int v2; // ebp
  _QWORD *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int i; // edi
  __int64 v7; // rdx

  RssLockBindingPortList((__int64)P);
  v2 = P[12];
  v3 = (_QWORD *)*((_QWORD *)P + 7);
  P[12] = 0;
  *((_QWORD *)P + 7) = 0LL;
  RssUnlockBindingPortList((__int64)P);
  RssLockBindingList();
  for ( i = 0; i < v2; ++i )
  {
    RssRemoveAdapterFromBindingAndDereference(v3[2 * i + 1], (__int64)P, v4, v5);
  }
  ExFreePoolWithTag(v3, 'BssR');
  P[32] = P[32] & 0xFFFFFF97 | 0x28;
  RssQueueBindingWorkItemUnderLock((__int64)P, v7);
  RssUnlockBindingList();
  RssDereferenceBinding(P);
}
