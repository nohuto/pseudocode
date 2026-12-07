/*
 * XREFs of CmpHiveCacheCreateHiveEntry
 * Callers:
 *     CmpBuildMachineHiveCache
 * Callees:
 *     CmpHiveCacheEntryLockAcquire
 *     CmpHiveCacheEntryLockRelease
 *     CmSiCreateEvent
 *     SetFailureLocation
 */

__int64 __fastcall CmpHiveCacheCreateHiveEntry(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned int i; // esi
  int Event; // eax

  if ( a1 )
  {
    CmpHiveCacheEntryLockAcquire(a1, a2, a3, a4);
    if ( *(_DWORD *)(a1 + 168) )
    {
      v6 = -1073741431;
      SetFailureLocation(a2, 0, 40, -1073741431, 32);
    }
    else
    {
      v6 = 0;
      for ( i = 0; i < 6; ++i )
      {
        Event = CmSiCreateEvent(v7, (HANDLE *)(a1 + 16LL * i + 208));
        v6 = Event;
        if ( Event < 0 )
        {
          SetFailureLocation(a2, 0, 40, Event, 48);
          goto LABEL_12;
        }
      }
      *(_DWORD *)(a1 + 168) = 1;
    }
LABEL_12:
    CmpHiveCacheEntryLockRelease(a1);
  }
  else
  {
    v6 = -1073741811;
    SetFailureLocation(a2, 0, 40, -1073741811, 16);
  }
  return v6;
}
