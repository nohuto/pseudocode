/*
 * XREFs of PiUEventBroadcastVolumesChangedEvent
 * Callers:
 *     PiUEventBroadcastEventWorker
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionById
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PiUEventBroadcastVolumesChangedEvent(unsigned int a1)
{
  NTSTATUS result; // eax
  __int64 *SessionById; // rbx
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = a1;
  if ( a1 == -1 )
  {
    return ZwUpdateWnfStateData(&WNF_PNPA_VOLUMES_CHANGED, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  SessionById = PsGetSessionById(a1);
  result = 0;
  if ( SessionById )
  {
    ZwUpdateWnfStateData(&WNF_PNPA_VOLUMES_CHANGED_SESSION, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
    return ObfDereferenceObjectWithTag(SessionById, 'yQsP');
  }
  return result;
}
