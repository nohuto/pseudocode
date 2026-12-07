/*
 * XREFs of NtUserRegisterTouchPadCapable
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterTouchPadCapable(__int64 a1, __int64 a2)
{
  int v2; // esi
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int16 v11; // ax
  __int64 v12; // rbx
  __int16 v13; // ax
  __int16 v14; // ax
  _BYTE v16[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+28h] [rbp-10h]

  v2 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  v7 = v4;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v16[0] = 0;
  v17 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v16);
  if ( v2 )
  {
    v11 = *(_WORD *)(v7 + 1264);
    v9 = 0xFFFFLL;
    if ( v11 != -1 )
    {
      v12 = 1LL;
      v13 = v11 + 1;
LABEL_8:
      *(_WORD *)(v7 + 1264) = v13;
      goto LABEL_10;
    }
  }
  v14 = *(_WORD *)(v7 + 1264);
  if ( v14 )
  {
    v12 = 1LL;
    v13 = v14 - 1;
    goto LABEL_8;
  }
  UserSetLastError(87);
  v12 = 0LL;
LABEL_10:
  if ( v16[0] )
  {
    v9 = v17;
    --*(_DWORD *)(v17 + 28);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return v12;
}
