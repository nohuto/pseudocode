/*
 * XREFs of PowerOnGdi
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     ProcessDelayedSdc
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     xxxUserResetDisplayDevice
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall PowerOnGdi(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebp
  __int64 UserSessionState; // rax
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edi
  __int64 UserGdiSessionState; // rax
  __int64 v12; // rcx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  unsigned int v20; // esi
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // edx
  int v29; // edx
  int CursorSuppressionConfig; // ebx
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // edx
  int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rax

  v3 = a3;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v10 = 0;
  if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 16LL)) )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v8);
    DrvDxgkLogCodePointPacket(11LL, 0LL, *(unsigned int *)(UserGdiSessionState + 16), 0LL);
    EtwTracePowerOnGdiBegin(v3);
    *(_DWORD *)(W32GetUserGdiSessionState(v12) + 28) = 1;
    SafeEnableMDEV(2LL);
    v16 = W32GetUserSessionState(v14, v13, v15);
    DrvSetMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v16 + 58104) + 16LL), 1LL);
    DispBrokerAsyncSessionStateChanged(a1);
    xxxUserResetDisplayDevice(v18, v17, v19);
    if ( a2 )
    {
      ProcessDelayedSdc(a1);
    }
  }
  v20 = *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 37516);
  v24 = W32GetUserSessionState(v22, v21, v23);
  v28 = *(_DWORD *)(v24 + 37516) - 1;
  if ( *(_DWORD *)(v24 + 37516) == 1 )
  {
    goto LABEL_14;
  }
  v28 = *(_DWORD *)(v24 + 37516) - 2;
  if ( *(_DWORD *)(v24 + 37516) == 2 )
  {
    goto LABEL_14;
  }
  v28 = *(_DWORD *)(v24 + 37516) - 3;
  if ( *(_DWORD *)(v24 + 37516) == 3 )
  {
    goto LABEL_14;
  }
  v28 = *(_DWORD *)(v24 + 37516) - 4;
  if ( *(_DWORD *)(v24 + 37516) == 4 )
  {
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v24 + 37516) == 5
    || *(_DWORD *)(v24 + 37516) == 6
    || (v29 = *(_DWORD *)(v24 + 37516) - 8, *(_DWORD *)(v24 + 37516) == 8) )
  {
    zzzEnableDwmPointerSupport(0LL, 1LL, v26, v27);
    v43 = W32GetUserSessionState(v41, v40, v42);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v43 + 37480), 1u);
LABEL_14:
    *(_DWORD *)(W32GetUserSessionState(v25, v28, v26) + 37516) = 2;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v24 + 37516) == 9 )
  {
    CursorSuppressionConfig = ReadCursorSuppressionConfig();
    *(_DWORD *)(W32GetUserSessionState(v32, v31, v33) + 37516) = CursorSuppressionConfig;
    LOBYTE(v10) = *(_DWORD *)(W32GetUserSessionState(v35, v34, v36) + 37516) == 0;
    SetPointerMetaVisibility(v10, v37, v38, v39);
  }
LABEL_15:
  v44 = W32GetUserSessionState(v25, v29, v26);
  InputTraceLogging::Cursor::SetCursorSuppression(v20, 2LL, *(_DWORD *)(v44 + 37516));
  return EtwTracePowerOnGdiEnd(v3);
}
