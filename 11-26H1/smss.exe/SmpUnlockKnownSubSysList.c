/*
 * XREFs of SmpUnlockKnownSubSysList
 * Callers:
 *     SmpDeleteSubSys
 *     SmpExecPgm
 *     SmpHandleConnectionRequest
 *     SmpLoadSubSystem
 *     SmpSbCreateSession
 *     SmpSearchKnownSubSysDatabase
 *     SmpWaitForSingleSubSys
 *     SmpWaitForStatusChange
 *     wmain
 * Callees:
 *     <none>
 */

void __fastcall SmpUnlockKnownSubSysList(_UNICODE_STRING *a1)
{
  _RTL_SRWLOCK *v2; // rcx

  v2 = (_RTL_SRWLOCK *)(a1->Buffer + 8);
  if ( *(_DWORD *)&a1->Length == 1 )
  {
    RtlReleaseSRWLockShared(v2);
  }
  else
  {
    RtlReleaseSRWLockExclusive(v2);
  }
}
