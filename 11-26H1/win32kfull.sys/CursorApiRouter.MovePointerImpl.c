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
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v16; // rdx
  _BYTE v17[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+48h] [rbp-20h] BYREF
  int v19; // [rsp+50h] [rbp-18h]

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    v18 = 0LL;
    v19 = 0;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 48), 0);
    *(_QWORD *)(a1 + 24) = a2;
    *(_DWORD *)(a1 + 32) = a3;
    *(_DWORD *)(a1 + 36) = a4;
    CursorApiRouter::UpdateRoutingState(
      (CursorApiRouter *)a1,
      (struct CursorApiRouter::RoutingStateChange *)&v18,
      v12,
      v13);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 48), 0);
    CursorApiRouter::ApplyRoutingStateChange(a1, (unsigned int *)&v18, 1);
    v15 = HIDWORD(v18);
    if ( HIDWORD(v18) == 1 )
    {
      CursorApiRouter::DwmMovePointer(a1, a3, a4, a5, a6, a7, a8);
    }
    else if ( HIDWORD(v18) == 2 )
    {
      GreMovePointer(a2, a3, a4, a5);
    }
    if ( v15 != (_DWORD)v18 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)v17, v14);
      CursorApiRouter::ForceResendCursorState((CursorApiRouter *)a1, v16);
      if ( v17[0] )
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
