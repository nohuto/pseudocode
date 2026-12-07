/*
 * XREFs of NtMITCoreMsgKOpenConnectionTo
 * Callers:
 *     <none>
 * Callees:
 *     ?CoreMsgOpenDestinationHandle@InputExtensibilityCallout@@QEAAJW4_MIT_ENDPOINT@@AEBUtagMsgRoutingInfo@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITCoreMsgKOpenConnectionTo(__int64 a1, volatile void *a2)
{
  unsigned int v3; // esi
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int128 Destination; // [rsp+38h] [rbp-70h] BYREF
  __int128 v21; // [rsp+48h] [rbp-60h]
  __int64 v22; // [rsp+58h] [rbp-50h]
  __int128 v23; // [rsp+60h] [rbp-48h] BYREF
  __int128 v24; // [rsp+70h] [rbp-38h]
  __int64 v25; // [rsp+80h] [rbp-28h]

  v3 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (unsigned int)IsCurrentProcessDwm(v7, v6) )
  {
    if ( v3 > 0x16 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
      return 3221225485LL;
    }
    else
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Destination = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      RtlCopyFromUser(&Destination, a2, 0x28uLL);
      v23 = Destination;
      v24 = v21;
      v25 = v22;
      v14 = W32GetUserSessionState(v13, v12);
      v15 = InputExtensibilityCallout::CoreMsgOpenDestinationHandle(
              *(_QWORD *)(v14 + 17416),
              v3,
              (const struct tagMsgRoutingInfo *)&v23);
      UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
      return v15;
    }
  }
  else
  {
    UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
    return 3221225506LL;
  }
}
