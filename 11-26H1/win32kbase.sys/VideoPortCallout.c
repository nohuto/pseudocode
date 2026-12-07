/*
 * XREFs of VideoPortCallout
 * Callers:
 *     Win32kBaseVideoPortCallout
 * Callees:
 *     ?SendVideoPortCalloutRequest@@YAJPEAU_POWER_INIT@@PEAH@Z
 *     CreateKernelEvent
 *     CSTRemove
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall VideoPortCallout(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *UserSessionState; // rbx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // [rsp+40h] [rbp-20h] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-18h]
  PVOID Object[2]; // [rsp+50h] [rbp-10h] BYREF
  int v35; // [rsp+80h] [rbp+20h] BYREF

  v32 = a1;
  v35 = 0;
  Buffer = CreateKernelEvent(SynchronizationEvent, 0);
  if ( Buffer )
  {
    if ( *(_BYTE *)(v32 + 31)
      && (!*(_DWORD *)(W32GetUserGdiSessionState(v2) + 32) || !*(_QWORD *)(W32GetUserSessionState(v2, v3, v4) + 72552)) )
    {
      Object[0] = *(PVOID *)(W32GetUserSessionState(v2, v3, v4) + 69744);
      Object[1] = *(PVOID *)(W32GetUserSessionState(Object[0], v5, v6) + 69752);
      KeWaitForMultipleObjects(2u, Object, WaitAll, WrUserRequest, 0, 0, 0LL, 0LL);
    }
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v2) + 32) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 72552) )
      {
        UserSessionState = (_QWORD *)W32GetUserSessionState(v12, v11, v13);
        v15 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                UserSessionState,
                1,
                0,
                (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        UserSessionState[2] = v15;
        if ( v15 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v15) )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v17, v16);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
        v10 = SendVideoPortCalloutRequest((struct _POWER_INIT *)&v32, &v35, v16);
        UserSessionSwitchLeaveCritWithNonPaged(v19, v18, v20);
        if ( v10 < 0 )
        {
          if ( v35 )
          {
            v24 = (_QWORD *)W32GetUserSessionState(v22, v21, v23);
            v25 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                    v24,
                    1,
                    0,
                    (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            v24[2] = v25;
            if ( v25 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v25 + 520), 0, 0) & 0x1000000) != 0
                && *(char *)(v25 + 1360) >= 0 )
              {
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v25);
                if ( CurrentProcessWin32Process )
                {
                  if ( *(_QWORD *)CurrentProcessWin32Process )
                  {
                    if ( *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
                    {
                      DestroySharedUserCritDeferredUnlockList((__int64)(v24 + 2607), v28, v26);
                      DestroyDeferredUnlockObjectAssignmentList(v24 + 2614);
                      DestroyDeferredUnlockObjectAssignmentList(v24 + 2612);
                    }
                  }
                }
              }
            }
            CSTRemove(4LL, (__int64)&v32, v26);
            UserSessionSwitchLeaveCritWithNonPaged(v30, v29, v31);
          }
        }
        else
        {
          KeWaitForSingleObject(Buffer, WrUserRequest, 0, 0, 0LL);
          v10 = *(_DWORD *)(a1 + 24);
        }
      }
      else
      {
        v10 = -1073741816;
      }
    }
    else
    {
      v10 = -2143420409;
    }
    GreDeleteFastMutex((char *)Buffer);
    *(_DWORD *)(a1 + 24) = v10;
  }
  else
  {
    *(_DWORD *)(a1 + 24) = -1073741801;
  }
}
