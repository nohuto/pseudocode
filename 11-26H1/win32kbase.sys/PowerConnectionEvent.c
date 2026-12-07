/*
 * XREFs of PowerConnectionEvent
 * Callers:
 *     SetConnectCompletedState
 *     SetConnectedState
 * Callees:
 *     ?ApplyAdaptiveSessionState@@YAXPEAU_PO_ADAPTIVE_SESSION_STATE@@@Z
 *     ?CheckFeature_Servicing_PDCAgentSessions_Enabled@@YAHXZ
 *     ?GetAdaptiveSessionContext@@YAXPEAU_PO_ADAPTIVE_SESSION_CONTEXT@@@Z
 *     ?SendConsoleDisplayWnf@@YAXH@Z
 *     ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     __security_check_cookie
 *     Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     wcsncmp
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall PowerConnectionEvent(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 UserSessionState; // rbx
  int v4; // r14d
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  char v10; // bl
  char v11; // di
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  ULONG v19; // r8d
  __int128 *v20; // rdx
  POWER_INFORMATION_LEVEL v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  __int128 OutputBuffer; // [rsp+48h] [rbp-41h] BYREF
  __int128 v36; // [rsp+58h] [rbp-31h] BYREF
  _OWORD v37[2]; // [rsp+68h] [rbp-21h] BYREF
  _OWORD InputBuffer[2]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+1Fh]

  v2 = a1;
  memset(InputBuffer, 0, sizeof(InputBuffer));
  v39 = 0LL;
  v36 = 0LL;
  memset(v37, 0, sizeof(v37));
  OutputBuffer = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = *(_DWORD *)(UserSessionState + 2872);
  v5 = v2 != 0;
  if ( *(_DWORD *)(UserSessionState + 2732) != v5 )
  {
    if ( !(unsigned int)CheckFeature_Servicing_PDCAgentSessions_Enabled()
      && (unsigned int)Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline()
      && (v8 = W32GetUserSessionState(v7, v6), !wcsncmp((const wchar_t *)(v8 + 65248), L"D8D584DCE21F4BD4B923", 0x20uLL)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v10 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(v12 + 70512),
          4u,
          3u,
          0xAu,
          &WPP_ae1a7149eb2b35cde633fdbd0eb14ec2_Traceguids);
      }
    }
    else
    {
      *(_DWORD *)(UserSessionState + 2732) = v5;
      if ( (unsigned int)CheckFeature_Servicing_PDCAgentSessions_Enabled() )
      {
        if ( v2 )
        {
          if ( *(_WORD *)(W32GetUserSessionState(v14, v13) + 70120) )
          {
            v15 = W32GetUserSessionState(v14, v13);
            v14 = 2 - (unsigned int)(wcsncmp((const wchar_t *)(v15 + 65248), L"D8D584DCE21F4BD4B923", 0x20uLL) != 0);
            *(_DWORD *)(UserSessionState + 2736) = v14;
          }
          else
          {
            *(_DWORD *)(UserSessionState + 2736) = 0;
          }
        }
        v16 = W32GetUserSessionState(v14, v13);
        CInputGlobals::UpdateLastInputTime(
          *(unsigned __int64 **)(v16 + 3048),
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          0xFu);
        *(_QWORD *)&v36 = 98LL;
        BYTE8(v36) = v2 != 0;
        HIDWORD(v36) = *(_DWORD *)(UserSessionState + 2736);
        GetAdaptiveSessionContext((struct _PO_ADAPTIVE_SESSION_CONTEXT *)v37, v17, v18);
        v19 = 48;
        v20 = &v36;
        v21 = PowerInformationInternal;
      }
      else
      {
        v22 = W32GetUserSessionState(v14, v13);
        CInputGlobals::UpdateLastInputTime(
          *(unsigned __int64 **)(v22 + 3048),
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          0xFu);
        LOBYTE(InputBuffer[0]) = v2 != 0;
        BYTE1(InputBuffer[0]) = *(_WORD *)(W32GetUserSessionState(v24, v23) + 70120) == 0;
        GetAdaptiveSessionContext((struct _PO_ADAPTIVE_SESSION_CONTEXT *)((char *)InputBuffer + 8), v25, v26);
        v19 = 40;
        v20 = InputBuffer;
        v21 = SessionConnectNotification;
      }
      if ( ZwPowerInformation(v21, v20, v19, &OutputBuffer, 0x10u) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2186);
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v28, v27) + 70120)
        || *(_WORD *)(W32GetUserSessionState(v30, v29) + 70120) == 0xFFFF
        && !*(_WORD *)(W32GetUserSessionState(0xFFFFLL, v31) + 70416) )
      {
        SendConsoleDisplayWnf(v2 != 0 ? v4 : 0);
      }
      if ( !v2 )
      {
        if ( (_DWORD)OutputBuffer )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2205);
        }
        if ( DWORD2(OutputBuffer) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2206);
        }
        if ( BYTE12(OutputBuffer) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2207);
        }
      }
      ApplyAdaptiveSessionState((struct _PO_ADAPTIVE_SESSION_STATE *)&OutputBuffer, v31, v32);
      if ( v2 && *(_BYTE *)(UserSessionState + 520) )
      {
        SetInputModeWithCrit(0LL, v33, v34);
      }
    }
  }
}
