/*
 * XREFs of PiUEventBroadcastHardwareProfilesChangedEvent
 * Callers:
 *     PiUEventBroadcastEventWorker
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionById
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PiUEventBroadcastHardwareProfilesChangedEvent(unsigned int a1, const void *a2)
{
  NTSTATUS result; // eax
  __int64 *SessionById; // rdi
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = a1;
  if ( a1 == -1 )
  {
    return ZwUpdateWnfStateData(&WNF_PNPA_HARDWAREPROFILES_CHANGED, a2, 0x10u, 0LL, 0LL, 0, 0);
  }
  SessionById = PsGetSessionById(a1);
  result = 0;
  if ( SessionById )
  {
    ZwUpdateWnfStateData(&WNF_PNPA_HARDWAREPROFILES_CHANGED_SESSION, a2, 0x10u, 0LL, &ExplicitScope, 0, 0);
    return ObfDereferenceObjectWithTag(SessionById, 'yQsP');
  }
  return result;
}
