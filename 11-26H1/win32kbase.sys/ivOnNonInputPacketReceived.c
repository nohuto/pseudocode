/*
 * XREFs of ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UnpackMouseSettings
 *     UnpackPenSettings
 *     UnpackTouchpadSettings
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

char __fastcall ivOnNonInputPacketReceived(const void *a1, __int64 a2, int a3, int *a4)
{
  int v5; // r8d
  _QWORD *v6; // rsi
  __int64 v7; // rax
  const struct _IVForegroundPacket *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *UserSessionState; // rsi
  __int64 v15; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx

  v5 = a3 - 9;
  if ( !v5 )
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
    v15 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            UserSessionState,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v15;
    if ( v15 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v15 + 520), 0, 0) & 0x1000000) != 0
        && *(char *)(v15 + 1360) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
          {
            DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v17, v18);
            DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
            DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
          }
        }
      }
    }
    UnpackTouchpadSettings(a4);
    UnpackMouseSettings(a4, v19);
    UnpackPenSettings(a4);
    goto LABEL_19;
  }
  if ( v5 == 1 )
  {
    v6 = (_QWORD *)W32GetUserSessionState(a1, a2);
    v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           v6,
           1,
           0,
           (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v6[2] = v7;
    if ( v7 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x1000000) != 0
        && *(char *)(v7 + 1360) >= 0 )
      {
        v9 = PsGetCurrentProcessWin32Process(v7);
        if ( v9 )
        {
          if ( *(_QWORD *)v9 && *(_BYTE *)(v9 + 1192) == 1 )
          {
            DestroySharedUserCritDeferredUnlockList((__int64)(v6 + 2607), (__int64)v8, v10);
            DestroyDeferredUnlockObjectAssignmentList(v6 + 2614);
            DestroyDeferredUnlockObjectAssignmentList(v6 + 2612);
          }
        }
      }
    }
    IVForegroundSync::ivReceiveForegroundUpdate((IVForegroundSync *)a4, v8);
LABEL_19:
    UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  }
  return 1;
}
