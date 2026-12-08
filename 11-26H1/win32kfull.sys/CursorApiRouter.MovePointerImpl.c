/*
 * XREFs of ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callers:
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHKPEAX_K@Z
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 * Callees:
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?DwmMovePointer@CursorApiRouter@@AEAAXHHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     GreMovePointer
 */

void __fastcall CursorApiRouter::MovePointerImpl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // ebx
  _BYTE v13[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  int v15; // [rsp+50h] [rbp-18h]

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = 0LL;
    v15 = 0;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 48), 0);
    *(_QWORD *)(a1 + 24) = a2;
    *(_DWORD *)(a1 + 32) = a3;
    *(_DWORD *)(a1 + 36) = a4;
    CursorApiRouter::UpdateRoutingState((CursorApiRouter *)a1, (struct CursorApiRouter::RoutingStateChange *)&v14);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 48), 0);
    CursorApiRouter::ApplyRoutingStateChange(a1, (unsigned int *)&v14, 1);
    v12 = HIDWORD(v14);
    if ( HIDWORD(v14) == 1 )
    {
      CursorApiRouter::DwmMovePointer(a1, a3, a4, a5, a6, a7, a8);
    }
    else if ( HIDWORD(v14) == 2 )
    {
      GreMovePointer(a2, a3, a4, a5);
    }
    if ( v12 != (_DWORD)v14 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)v13);
      CursorApiRouter::ForceResendCursorState((CursorApiRouter *)a1);
      if ( v13[0] )
      {
        UserSessionSwitchLeaveCrit();
      }
    }
  }
  else
  {
    CursorApiRouter::MovePointerImplLegacy(a1, a2, a3, a4, a5, a6, a7, a8);
  }
}
