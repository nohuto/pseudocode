/*
 * XREFs of IsMouseIVEnabled
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     RIMInitialize
 * Callees:
 *     isChildPartition
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall IsMouseIVEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // di
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  v6 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20616) )
  {
    v11 = *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20620);
    if ( (unsigned int)W32GetCurrentWin32kSessionId() == v11 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20672) )
      {
        return 1;
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 28) == 3
    || isChildPartition(v8, v7, v9) && *(_BYTE *)(W32GetUserSessionState(v13, v12, v14) + 20528) )
  {
    return 1;
  }
  return v6;
}
