/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>(__int64 a1)
{
  unsigned int DLT; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 UserSessionState; // rax
  __int64 v8; // rdi
  int v9; // esi
  __int64 result; // rax

  DLT = DLT_THREADLOCK::getDLT();
  *(_QWORD *)a1 = GetDomainLockRef(DLT);
  *(_BYTE *)(a1 + 8) = 1;
  UserSessionState = W32GetUserSessionState(v4, v3, v5, v6);
  *(_BYTE *)(a1 + 24) = 0;
  v8 = a1;
  *(_QWORD *)(a1 + 16) = UserSessionState + 43528;
  *(_QWORD *)(a1 + 32) = 0LL;
  v9 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  do
  {
    if ( *(_QWORD *)v8 )
    {
      if ( *(_BYTE *)(v8 + 8) )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v9;
    v8 += 16LL;
  }
  while ( !v9 );
  result = a1;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}
