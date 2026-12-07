/*
 * XREFs of NtUserEnableMouseInPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GetAppCompatFlags2QuadWord
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableMouseInPointer(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdi
  int v8; // ecx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  struct tagTHREADINFO *v12; // rax

  v2 = (int)a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v7 = 0LL;
  UserSessionState[2] = v4;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( ((_DWORD)v2 != 0) == (_DWORD)v2 )
  {
    if ( !(_DWORD)v2
      || (v12 = PtiCurrent(), ((unsigned __int64)GetAppCompatFlags2QuadWord((__int64)v12) & 0x80000000000LL) == 0) )
    {
      v11 = *((_QWORD *)PtiCurrent() + 57);
      v9 = *(_QWORD *)(v11 + 808);
      if ( (_DWORD)v2 == ((v9 >> 2) & 1) || (v9 & 8) == 0 )
      {
        v7 = 1LL;
        v10 = (4 * v2) ^ (v9 ^ (4 * v2)) & 0xFFFFFFFFFFFFFFFBuLL | 8;
        *(_QWORD *)(v11 + 808) = v10;
        goto LABEL_12;
      }
    }
    v8 = 5;
  }
  else
  {
    v8 = 87;
  }
  UserSetLastError(v8);
LABEL_12:
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v7;
}
