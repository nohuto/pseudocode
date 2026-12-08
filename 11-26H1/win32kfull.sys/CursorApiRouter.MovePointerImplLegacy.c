/*
 * XREFs of ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callees:
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?DwmMovePointer@CursorApiRouter@@AEAAXHHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ?HandleRoutingStateActionLegacy@CursorApiRouter@@AEAAXW4RoutingStateActionNeeded@1@@Z
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     GreMovePointer
 *     GreSetPointer
 *     IsRemoteConnection
 */

void __fastcall CursorApiRouter::MovePointerImplLegacy(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v12; // ebp
  int updated; // eax
  int v14; // r14d
  int v15; // ebx
  CursorApiRouter *v16; // rcx
  __int64 v17; // rdx
  CursorApiRouter *v18; // rcx
  __int64 v19; // rdx
  CursorApiRouter *v20; // rcx
  CursorApiRouter *v21; // rcx
  unsigned __int8 v22; // di
  __int64 v23; // rdx
  __int64 v24; // rcx
  bool v25; // bl
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  char v29; // [rsp+80h] [rbp+18h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 48), 0);
  v12 = *(_DWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 36) = a4;
  updated = CursorApiRouter::UpdateRoutingStateLegacy(a1);
  v14 = *(_DWORD *)(a1 + 40);
  v15 = updated;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 48), 0);
  CursorApiRouter::HandleRoutingStateActionLegacy(a1, v15);
  if ( v14 == 1 )
  {
    if ( v12 == 2 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v29);
      CursorApiRouter::DestroyGreTrailsTimerIfExists(v21);
      GreSetPointer(0LL, *(_DWORD *)a1, 0, 0);
      if ( v29 )
      {
        UserSessionSwitchLeaveCrit();
      }
    }
    CursorApiRouter::DwmMovePointer(a1, a3, a4, a5, a6, a7, a8);
  }
  else if ( v14 == 2 )
  {
    if ( v12 == 1 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v29);
      *(_BYTE *)(a1 + 18) = 0;
      CursorApiRouter::SetDWMCursorDesktopVisibility(v16, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v18, v17) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v20, v19);
      }
      if ( v29 )
      {
        UserSessionSwitchLeaveCrit();
      }
    }
    GreMovePointer(a2, a3, a4, a5);
  }
  if ( v14 != v12 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v29);
    CursorApiRouter::ForceResendCursorState((CursorApiRouter *)a1);
    if ( v29 )
    {
      UserSessionSwitchLeaveCrit();
    }
    v22 = IsInputProcessingActivated();
    v25 = IsRemoteConnection(v24, v23);
    UserSessionState = W32GetUserSessionState(v27, v26);
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(
      0,
      v12,
      v14,
      *(_DWORD *)(UserSessionState + 20264) != 0,
      v25,
      v22);
  }
}
