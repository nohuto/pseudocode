/*
 * XREFs of NtUserPostKeyboardInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ApiSetEditionPostKeyboardInputMessage
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserPostKeyboardInputMessage(__int64 a1, volatile void *a2, __int64 a3)
{
  unsigned int v5; // r15d
  _QWORD *UserSessionState; // rsi
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char v18; // al
  __int64 v19; // r8
  __int16 v20; // r9
  __int16 v21; // r10
  __int16 v22; // r11
  unsigned __int32 v23; // ebx
  ULONG v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int128 Destination; // [rsp+60h] [rbp-58h] BYREF
  int v29; // [rsp+70h] [rbp-48h]
  __int128 v30; // [rsp+78h] [rbp-40h]
  int v31; // [rsp+88h] [rbp-30h]

  v5 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v7 = 1;
  v8 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v11 = v8;
  UserSessionState[2] = v8;
  if ( !v8 )
  {
    goto LABEL_11;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 520), 0, 0) & 0x1000000) != 0
    && *(char *)(v8 + 1360) >= 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    if ( !CurrentProcessWin32Process )
    {
      goto LABEL_11;
    }
    v11 = -*(_QWORD *)CurrentProcessWin32Process;
    v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v13 = v9 & CurrentProcessWin32Process;
    if ( !v13 || *(_BYTE *)(v13 + 1192) != 1 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v9, v10);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
LABEL_11:
  if ( (unsigned int)IsCurrentProcessDwm(v11, v9) )
  {
    Destination = 0LL;
    v29 = 0;
    RtlCopyFromUser(&Destination, a2, 0x14uLL);
    v30 = Destination;
    v31 = v29;
    v18 = CKeyboardProcessor::HandleLeftRightVKs(BYTE8(Destination));
    v23 = ApiSetEditionPostKeyboardInputMessage(v5, v18, v19, Destination, v22, v20, v29, v19, v21, a3);
    v24 = RtlNtStatusToDosError(v23);
    UserSetLastError(v24);
    UserSessionSwitchLeaveCritWithNonPaged(v26, v25, v27);
    return v23;
  }
  else
  {
    UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
    return 3221225506LL;
  }
}
