/*
 * XREFs of NtUserRemoveInjectionDevice
 * Callers:
 *     NtUserCreateSyntheticPointerDevice2
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDERemoveInjectionDevice
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserRemoveInjectionDevice(char *a1, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  char *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  Object = 0LL;
  if ( (int)RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object) < 0 )
  {
    v8 = 0;
    UserSetLastError(6);
  }
  else
  {
    v8 = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v10 = *(_QWORD *)(CurrentProcessWin32Process + 872);
    v11 = Object;
    if ( !v10 )
    {
      goto LABEL_12;
    }
    v12 = *(char **)(v10 + 96);
    if ( !v12 )
    {
      goto LABEL_12;
    }
    Object = 0LL;
    if ( (int)RawInputManagerDeviceObjectResolveHandle(v12, 3u, 1, &Object) < 0 )
    {
      goto LABEL_12;
    }
    if ( v11 == Object )
    {
      v8 = 0;
      UserSetLastError(6);
    }
    ObfDereferenceObject(Object);
    if ( v8 == 1 )
    {
LABEL_12:
      v13 = v11[49];
      RIMLockExclusive((PULONG_PTR)(v13 + 104));
      if ( (v11[32] & 4) == 0 )
      {
        RIMIDERemoveInjectionDevice((__int64)v11);
      }
      RIMUnlockExclusive((unsigned __int64 *)(v13 + 104));
    }
    ObfDereferenceObject(v11);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v8;
}
