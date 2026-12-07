/*
 * XREFs of NtUserCreatePalmRejectionDelayZone
 * Callers:
 *     <none>
 * Callees:
 *     AddPalmRejectionDelayZone
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreatePalmRejectionDelayZone(
        void *a1,
        volatile void *Source,
        void *a3,
        volatile void *a4,
        int a5)
{
  _QWORD *UserSessionState; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct tagRECT v13; // xmm6
  struct tagRECT v14; // xmm7
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct tagRECT Destination; // [rsp+50h] [rbp-58h] BYREF
  struct tagRECT v21; // [rsp+60h] [rbp-48h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, Source);
  v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v10;
  if ( v10 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v11, v12);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v13 = 0LL;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x10uLL);
  v14 = Destination;
  v21 = Destination;
  if ( a3 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, a4, 0x10uLL);
    v13 = Destination;
    v21 = Destination;
  }
  Destination = v13;
  v21 = v14;
  v15 = AddPalmRejectionDelayZone(a1, &v21, a3, &Destination, a5);
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v15;
}
