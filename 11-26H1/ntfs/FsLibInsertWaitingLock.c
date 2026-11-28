/*
 * XREFs of FsLibInsertWaitingLock @ 0x140035074
 * Callers:
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInsertWaitingLock(__int64 a1, __int64 a2, char a3, struct _KLOCK_QUEUE_HANDLE *a4, __int64 a5)
{
  bool v9; // zf
  _QWORD Event[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  v13 = 0LL;
  memset(Event, 0, sizeof(Event));
  v12 = 0LL;
  KeInitializeEvent((PRKEVENT)&Event[1], SynchronizationEvent, 0);
  v9 = *(_QWORD *)(a1 + 24) == 0LL;
  v13 = a5;
  Event[0] = 0LL;
  *((_QWORD *)&v12 + 1) = a2;
  LODWORD(v12) = 0;
  BYTE4(v12) = a3;
  if ( v9 )
    *(_QWORD *)(a1 + 24) = Event;
  else
    **(_QWORD **)(a1 + 32) = Event;
  *(_QWORD *)(a1 + 32) = Event;
  KeReleaseInStackQueuedSpinLock(a4);
  KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
  return (unsigned int)v12;
}
