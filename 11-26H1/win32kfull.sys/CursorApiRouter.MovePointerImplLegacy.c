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
  __int64 v16; // rdx
  CursorApiRouter *v17; // rcx
  __int64 v18; // rdx
  CursorApiRouter *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  CursorApiRouter *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  CursorApiRouter *v27; // rcx
  __int64 v28; // rdx
  unsigned __int8 v29; // di
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  bool v34; // bl
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 UserSessionState; // rax
  char v40; // [rsp+80h] [rbp+18h] BYREF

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
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v40, v16);
      CursorApiRouter::DestroyGreTrailsTimerIfExists(v27, v26);
      GreSetPointer(0LL, *(_DWORD *)a1, 0, 0);
      if ( v40 )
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
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v40, v16);
      *(_BYTE *)(a1 + 18) = 0;
      CursorApiRouter::SetDWMCursorDesktopVisibility(v17, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v19, v18, v20, v21) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v23, v22, v24, v25);
      }
      if ( v40 )
      {
        UserSessionSwitchLeaveCrit();
      }
    }
    GreMovePointer(a2, a3, a4, a5);
  }
  if ( v14 != v12 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v40, v16);
    CursorApiRouter::ForceResendCursorState((CursorApiRouter *)a1, v28);
    if ( v40 )
    {
      UserSessionSwitchLeaveCrit();
    }
    v29 = IsInputProcessingActivated();
    v34 = IsRemoteConnection(v31, v30, v32, v33);
    UserSessionState = W32GetUserSessionState(v36, v35, v37, v38);
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(
      0,
      v12,
      v14,
      *(_DWORD *)(UserSessionState + 20264) != 0,
      v34,
      v29);
  }
}
