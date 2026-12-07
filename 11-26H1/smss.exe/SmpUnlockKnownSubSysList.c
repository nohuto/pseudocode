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

void __fastcall SmpUnlockKnownSubSysList(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rcx

  v2 = (_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( *(_DWORD *)a1 == 1 )
  {
    RtlReleaseSRWLockShared(v2);
  }
  else
  {
    RtlReleaseSRWLockExclusive(v2);
  }
}
