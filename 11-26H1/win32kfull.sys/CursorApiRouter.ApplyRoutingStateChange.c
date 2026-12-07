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
  __int64 v10; // rdx
  CursorApiRouter *v11; // rcx
  __int64 v12; // rdx
  CursorApiRouter *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  CursorApiRouter *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int8 v20; // di
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  BOOL v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 UserSessionState; // rax
  int v31; // [rsp+68h] [rbp+10h] BYREF

  if ( a2[2] == 1 )
  {
    InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(*(_DWORD *)(a1 + 12) >= 1);
    v6 = *(_DWORD *)(a1 + 12);
    v9 = (void *)ReferenceDwmApiPort(v8, v7);
    if ( (int)DwmAsyncChangeCursorSynchronization(v9, v6) < 0 )
    {
      v31 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 677);
    }
  }
  if ( a2[1] != *a2 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v31, (__int64)a2);
    v11 = (CursorApiRouter *)(a2[1] - 1);
    if ( a2[1] == 1 )
    {
      if ( *a2 == 2 )
      {
        CursorApiRouter::DestroyGreTrailsTimerIfExists(v11, v10);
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
      CursorApiRouter::SetDWMCursorDesktopVisibility(v11, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v13, v12, v14, v15) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v17, v16, v18, v19);
      }
      if ( a3 != 1 )
      {
        GreMovePointer(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 32), *(_DWORD *)(a1 + 36), 1);
      }
    }
    if ( (_BYTE)v31 )
    {
      UserSessionSwitchLeaveCrit();
    }
    v20 = IsInputProcessingActivated();
    v25 = IsRemoteConnection(v22, v21, v23, v24);
    UserSessionState = W32GetUserSessionState(v27, v26, v28, v29);
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(
      a3 == 0,
      *a2,
      a2[1],
      *(_DWORD *)(UserSessionState + 20264) != 0,
      v25,
      v20);
  }
}
