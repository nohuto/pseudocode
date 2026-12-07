/*
 * XREFs of PowerOffGdi
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@00@Z
 *     _PostMessage
 *     ReadCursorSuppressionConfig
 *     SetPointerMetaVisibility
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall PowerOffGdi(__int64 a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rsi
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  unsigned int v8; // ebp
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r8
  int CursorSuppressionConfig; // ebx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rax
  int MDEVPowerState; // ebx
  __int64 v39; // rcx
  int v40; // edx
  int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 result; // rax
  struct tagWND *v45; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v8 = *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 37516);
  v12 = W32GetUserSessionState(v10, v9, v11);
  v16 = (unsigned int)(*(_DWORD *)(v12 + 37516) - 1);
  if ( *(_DWORD *)(v12 + 37516) == 1 )
  {
    goto LABEL_11;
  }
  v16 = (unsigned int)(*(_DWORD *)(v12 + 37516) - 2);
  if ( *(_DWORD *)(v12 + 37516) == 2 )
  {
    goto LABEL_11;
  }
  v16 = (unsigned int)(*(_DWORD *)(v12 + 37516) - 3);
  if ( *(_DWORD *)(v12 + 37516) == 3 )
  {
    goto LABEL_11;
  }
  v16 = (unsigned int)(*(_DWORD *)(v12 + 37516) - 4);
  if ( *(_DWORD *)(v12 + 37516) == 4 )
  {
    goto LABEL_11;
  }
  v17 = (unsigned int)(*(_DWORD *)(v12 + 37516) - 5);
  if ( *(_DWORD *)(v12 + 37516) == 5
    || (v17 = (unsigned int)(*(_DWORD *)(v12 + 37516) - 6), *(_DWORD *)(v12 + 37516) == 6)
    || (v17 = (unsigned int)(*(_DWORD *)(v12 + 37516) - 8), *(_DWORD *)(v12 + 37516) == 8) )
  {
    zzzEnableDwmPointerSupport(0LL, 1LL, v17, v15);
    v32 = W32GetUserSessionState(v30, v29, v31);
    CursorApiRouter::HidePointer(*(CursorApiRouter **)(v32 + 37480), 1u);
LABEL_11:
    *(_DWORD *)(W32GetUserSessionState(v14, v13, v16) + 37516) = 2;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v12 + 37516) == 9 )
  {
    CursorSuppressionConfig = ReadCursorSuppressionConfig();
    *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 37516) = CursorSuppressionConfig;
    v25 = W32GetUserSessionState(v23, v22, v24);
    SetPointerMetaVisibility(*(_DWORD *)(v25 + 37516) == 0, v26, v27, v28);
  }
LABEL_12:
  v33 = W32GetUserSessionState(v14, v13, v17);
  InputTraceLogging::Cursor::SetCursorSuppression(v8, 2LL, *(_DWORD *)(v33 + 37516));
  v37 = W32GetUserSessionState(v35, v34, v36);
  MDEVPowerState = DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v37 + 58104) + 16LL));
  if ( MDEVPowerState )
  {
    SafeDisableMDEV(2LL);
    DestroyMonitorDCs();
    *(_DWORD *)(W32GetUserGdiSessionState(v39) + 28) = 0;
  }
  DrvDxgkLogCodePointPacket(12LL, *(_DWORD *)(UserSessionState + 3012) == 5, 0LL, 0LL);
  v43 = W32GetUserSessionState(v41, v40, v42);
  DrvSetMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v43 + 58104) + 16LL), 0LL);
  result = DispBrokerAsyncSessionStateChanged(a1);
  if ( MDEVPowerState )
  {
    if ( *(_DWORD *)(UserSessionState + 3012) == 5 )
    {
      result = *((_QWORD *)PtiCurrent() + 61);
      if ( result )
      {
        result = *(_QWORD *)(result + 8);
        if ( result )
        {
          v45 = *(struct tagWND **)(result + 168);
          if ( v45 )
          {
            return PostMessage(v45, 0x218u, 12LL, 0LL);
          }
        }
      }
    }
  }
  return result;
}
