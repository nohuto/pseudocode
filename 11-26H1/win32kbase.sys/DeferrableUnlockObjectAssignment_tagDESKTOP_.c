/*
 * XREFs of ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 * Callers:
 *     DestroyProcessInfo
 *     HMFreeObject
 *     UserDeleteW32Thread
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 *     LockIntoDeferredUnlockObjectAssignmentList
 */

void __fastcall DeferrableUnlockObjectAssignment<tagDESKTOP>(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  PERESOURCE *v8; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+48h] [rbp-20h]

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>((__int64)&v8, v2, v3);
      if ( !v1[689] )
      {
        v1[689] = v1;
      }
      UserSessionState = W32GetUserSessionState(v5, v4, v6);
      LockIntoDeferredUnlockObjectAssignmentList(UserSessionState + 20912, (__int64)(v1 + 689));
      if ( v9 )
      {
        if ( v8 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(*v8);
        }
      }
    }
    else
    {
      ObfDereferenceObject(v1);
    }
  }
}
