/*
 * XREFs of SmpLockKnownSubSysList
 * Callers:
 *     SmpDeleteSubSys
 *     SmpSbCreateSession
 *     SmpWaitForSingleSubSys
 *     SmpWaitForStatusChange
 * Callees:
 *     <none>
 */

void __fastcall SmpLockKnownSubSysList(char a1, int a2, _UNICODE_STRING *a3)
{
  WCHAR *v3; // r9
  _RTL_SRWLOCK *v4; // rcx

  v3 = (WCHAR *)(SmpKnownSubSysTable + 24LL * (a1 & 0x1F));
  if ( a3 )
  {
    a3->Buffer = v3;
    *(_DWORD *)&a3->Length = a2;
  }
  v4 = (_RTL_SRWLOCK *)(v3 + 8);
  if ( a2 == 1 )
  {
    RtlAcquireSRWLockShared(v4);
  }
  else
  {
    RtlAcquireSRWLockExclusive(v4);
  }
}
