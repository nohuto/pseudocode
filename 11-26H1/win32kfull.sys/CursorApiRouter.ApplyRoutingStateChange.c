/*
 * XREFs of ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?DwmMovePointer@CursorApiRouter@@AEAAXHHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     DwmAsyncChangeCursorSynchronization
 *     GreMovePointer
 *     GreSetPointer
 *     IsRemoteConnection
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CursorApiRouter::ApplyRoutingStateChange(__int64 a1, unsigned int *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rax
  CursorApiRouter *v10; // rcx
  __int64 v11; // rdx
  CursorApiRouter *v12; // rcx
  __int64 v13; // rdx
  CursorApiRouter *v14; // rcx
  unsigned __int8 v15; // di
  __int64 v16; // rdx
  __int64 v17; // rcx
  BOOL v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  int v22; // [rsp+68h] [rbp+10h] BYREF

  if ( a2[2] == 1 )
  {
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(*(_DWORD *)(a1 + 12) >= 1);
    v6 = *(_DWORD *)(a1 + 12);
    v9 = (void *)ReferenceDwmApiPort(v8, v7);
    if ( (int)DwmAsyncChangeCursorSynchronization(v9, v6) < 0 )
    {
      v22 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 677);
    }
  }
  if ( a2[1] != *a2 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v22);
    v10 = (CursorApiRouter *)(a2[1] - 1);
    if ( a2[1] == 1 )
    {
      if ( *a2 == 2 )
      {
        CursorApiRouter::DestroyGreTrailsTimerIfExists(v10);
        GreSetPointer(0LL, *(_DWORD *)a1, 0, 0);
        if ( a3 != 1 )
        {
          CursorApiRouter::DwmMovePointer(a1, *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 36), 1, 1, 0, 0LL);
        }
      }
    }
    else if ( a2[1] == 2 && *a2 == 1 )
    {
      *(_BYTE *)(a1 + 18) = 0;
      CursorApiRouter::SetDWMCursorDesktopVisibility(v10, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v12, v11) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v14, v13);
      }
      if ( a3 != 1 )
      {
        GreMovePointer(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 32), *(_DWORD *)(a1 + 36), 1);
      }
    }
    if ( (_BYTE)v22 )
    {
      UserSessionSwitchLeaveCrit();
    }
    v15 = IsInputProcessingActivated();
    v18 = IsRemoteConnection(v17, v16);
    UserSessionState = W32GetUserSessionState(v20, v19);
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(
      a3 == 0,
      *a2,
      a2[1],
      *(_DWORD *)(UserSessionState + 20264) != 0,
      v18,
      v15);
  }
}
