/*
 * XREFs of NtSetPointerDeviceInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMSetPointerDeviceInputSpace
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtSetPointerDeviceInputSpace(char *a1, volatile void *a2, volatile void *a3)
{
  _QWORD *UserSessionState; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  PVOID v14; // rbx
  __int128 *v15; // r8
  NTSTATUS v16; // eax
  ULONG v17; // eax
  PVOID Object; // [rsp+20h] [rbp-38h] BYREF
  __int64 ULong64FromUser; // [rsp+38h] [rbp-20h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-18h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v7;
  if ( v7 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v8, v9);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  Object = 0LL;
  ULong64FromUser = 0LL;
  Destination = 0LL;
  v10 = 1;
  if ( (int)RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object) >= 0 )
  {
    if ( a2 )
    {
      ULong64FromUser = RtlReadULong64FromUser(a2);
    }
    if ( a3 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, a3, 0x10uLL);
    }
    v15 = (__int128 *)((unsigned __int64)&Destination & -(__int64)(a3 != 0LL));
    v14 = Object;
    v16 = RIMSetPointerDeviceInputSpace(
            (__int64)Object,
            (struct _LUID *)((unsigned __int64)&ULong64FromUser & -(__int64)(a2 != 0LL)),
            v15);
    if ( v16 < 0 )
    {
      v10 = 0;
      v17 = RtlNtStatusToDosError(v16);
      UserSetLastError(v17);
    }
  }
  else
  {
    v10 = 0;
    UserSetLastError(87);
    v14 = Object;
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v10;
}
