/*
 * XREFs of ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?CleanupDirtyDesktops@@YAXXZ
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     _CloseDesktop
 *     _DestroyMenu
 *     DestroyClass
 *     InternalRegisterClassEx
 *     xxxCreateDesktopEx
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     __security_check_cookie
 */

void __fastcall DeferrableUnlockObjectAssignment<tagDESKTOP>(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 UserSessionState; // rax
  _BYTE v8[48]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (_QWORD *)*a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    if ( IS_USERCRIT_OWNED_SHAREDONLY((__int64)a1, a2) )
    {
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>((__int64)v8);
      if ( !v2[689] )
      {
        v2[689] = v2;
      }
      UserSessionState = W32GetUserSessionState(v4, v3, v5, v6);
      LockIntoDeferredUnlockObjectAssignmentList(UserSessionState + 20912, (__int64)(v2 + 689));
      DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::~ObjectLock<>((__int64)v8);
    }
    else
    {
      ObfDereferenceObject(v2);
    }
  }
}
