/*
 * XREFs of ?KiRemoveThreadFromSchedulingGroup@@YAXPEAU_KTHREAD@@EPEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     KiAcquireThreadStateLockForWrite
 *     KiInsertDeferredReadyList
 *     KiReleaseThreadStateLock
 *     KiRemoveThreadFromScbQueue
 *     KiUpdateThreadSchedulingProperties
 */

void __fastcall KiRemoveThreadFromSchedulingGroup(struct _KTHREAD *a1, char a2, struct _SINGLE_LIST_ENTRY *a3)
{
  int v6; // eax
  unsigned __int64 v7; // rcx
  int v8; // esi
  struct _KPRCB *v9[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-38h]

  *(_OWORD *)v9 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v6 = KiAcquireThreadStateLockForWrite((__int64)a1, (struct _EVENT_DATA_DESCRIPTOR *)v9);
  _interlockedbittestandreset(&a1->Header.Lock, 0x12u);
  a1->SchedulingGroup = 0LL;
  v8 = v6;
  if ( a2 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 9u);
  }
  else
  {
    if ( (*((_DWORD *)&a1->0 + 1) & 0x800) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 0xBu);
    }
    KiUpdateThreadSchedulingProperties(a1, v6, (__int64)v9);
    if ( v8 == 1 && (a1->MiscFlags & 0x2000) != 0 )
    {
      KiRemoveThreadFromScbQueue(v9[0], (__int64)a1->QueuedScb, (__int64)a1, a1->Priority);
      KiInsertDeferredReadyList(a3, (__int64)a1);
    }
  }
  KiReleaseThreadStateLock(v7, (__int64)v9);
}
