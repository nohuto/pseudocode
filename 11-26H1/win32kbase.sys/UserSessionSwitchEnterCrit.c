/*
 * XREFs of UserSessionSwitchEnterCrit
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     AcquireCriticalSectionAndCheckState
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall UserSessionSwitchEnterCrit(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  _QWORD *UserSessionState; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx

  while ( 1 )
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
    v15 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            UserSessionState,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v15;
    if ( v15 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v15) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v17, v18);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
    if ( !*(_DWORD *)(W32GetUserGdiSessionState(v16) + 36) || (unsigned int)IsCurrentProcessDwm(v20, v19) )
    {
      break;
    }
    v6 = W32GetUserSessionState(v4, v3, v5);
    ++*(_DWORD *)(v6 + 70248);
    UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
    v13 = W32GetUserSessionState(v11, v10, v12);
    KeWaitForSingleObject(*(PVOID *)(v13 + 70240), UserRequest, 0, 0, 0LL);
  }
  return 0LL;
}
