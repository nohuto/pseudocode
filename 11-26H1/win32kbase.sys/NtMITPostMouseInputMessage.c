/*
 * XREFs of NtMITPostMouseInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     PostMouseInputMessage
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITPostMouseInputMessage(volatile void *a1, __int64 a2, void *a3, _QWORD *a4)
{
  unsigned int v6; // r15d
  _QWORD *UserSessionState; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 ULong64FromUser; // rbx
  __int64 Destination; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v20[6]; // [rsp+38h] [rbp-30h] BYREF

  v6 = a2;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v9;
  if ( v9 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v10, v12);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( IsInputThread(v11, v10, v12) )
  {
    v20[0] = 0LL;
    ULong64FromUser = RtlReadULong64FromUser(a1);
    v20[1] = ULong64FromUser;
    if ( a4 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, a4, 8uLL);
      v20[0] = Destination;
      a4 = v20;
    }
    v15 = (unsigned int)-!PostMouseInputMessage(ULong64FromUser, v6, a3, (struct _mouseCursorEvent *)a4);
    v13 = v15 & 0xC0000001;
  }
  else
  {
    v13 = -1073741823;
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v13;
}
