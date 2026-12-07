/*
 * XREFs of PiUEventDereferenceEventEntry
 * Callers:
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventHandleGetEvent
 *     PiUEventNotifyUserMode
 *     PiUEventProcessEventWorker
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     PiUEventFreeEventEntry
 */

__int64 __fastcall PiUEventDereferenceEventEntry(_QWORD *P)
{
  bool v2; // zf
  int v3; // eax
  unsigned int v4; // edi

  ExAcquireFastMutex((PKGUARDED_MUTEX)P[2]);
  v2 = *((_BYTE *)P + 76) == 0;
  v3 = *((_DWORD *)P + 14);
  v4 = v3 - 1;
  *((_DWORD *)P + 14) = v3 - 1;
  if ( !v2 && v3 == 2 )
  {
    KeSetEvent((PRKEVENT)P[3], 0, 0);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)P[2]);
  if ( !v4 )
  {
    PiUEventFreeEventEntry(P);
  }
  return v4;
}
