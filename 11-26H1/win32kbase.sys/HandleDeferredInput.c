/*
 * XREFs of HandleDeferredInput
 * Callers:
 *     NtUserSetInputServiceState
 * Callees:
 *     ?_EndKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@AEAAXPEAUtagQMSG@@_N@Z
 *     ?EndKeyboardEventSequence@KeyboardInputTelemetry@@SAXXZ
 *     ?UpdateISODState@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ApiSetEditionDelQEntry
 *     ApiSetEditionWakeSomeone
 *     UpdateKeyStateForMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall HandleDeferredInput(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  int v5; // edi
  __int64 v6; // r13
  char v7; // si
  char v8; // bl
  __int64 i; // r14
  char v10; // al
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  WPP_TRACE_CONTROL_BLOCK **v16; // r8
  char v17; // bp
  char v18; // r12
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // r8d
  __int64 v22; // rsi
  __int64 v23; // rax
  char v24; // bp
  char v25; // r14
  __int64 v26; // rax
  char v27; // di
  __int64 v28; // rax
  __int64 v29; // [rsp+20h] [rbp-98h]
  __int64 v30; // [rsp+28h] [rbp-90h]
  __int64 v31; // [rsp+38h] [rbp-80h]
  char v32; // [rsp+C0h] [rbp+8h]
  int v33; // [rsp+C8h] [rbp+10h]
  unsigned int v34; // [rsp+D0h] [rbp+18h]
  bool v35; // [rsp+D8h] [rbp+20h]

  v34 = a3;
  v33 = a2;
  v4 = *(_QWORD *)(a1 + 464);
  v5 = a2;
  v6 = a1;
  v7 = (_DWORD)a2 == 4;
  v8 = 0;
  v35 = (_DWORD)a2 == 4;
LABEL_2:
  for ( i = *(_QWORD *)(v4 + 40); i; i = *(_QWORD *)i )
  {
    a2 = *(_QWORD *)(i + 104);
    if ( a2 == v6 && (unsigned int)(*(_DWORD *)(i + 24) - 256) <= 9 )
    {
      a1 = *(unsigned int *)(i + 100);
      if ( (a1 & 0x2000) != 0 || (a1 & 0x4000) != 0 || (*(_DWORD *)(a2 + 1360) & 0x1000000) != 0 && (a1 & 0x8000) == 0 )
      {
        if ( (*(_DWORD *)(v6 + 1360) & 0x1000000) == 0 || (v10 = 1, (_DWORD)a3 == *(_DWORD *)(i + 184)) )
        {
          v10 = 0;
        }
        v32 = v10;
        if ( v5 == 6 && !v10 && (a1 & 0x40000) == 0 )
        {
          UpdateKeyStateForMessage(v6, i, a3);
          *(_DWORD *)(i + 100) |= 0x40000u;
          return;
        }
        UserSessionState = W32GetUserSessionState(a1, a2, a3);
        KeyboardInputTelemetry::_EndKeyboardEventProcessingByInputService(
          (KeyboardInputTelemetry *)(UserSessionState + 15520),
          (struct tagQMSG *)i,
          v7);
        if ( (*(_DWORD *)(v6 + 1360) & 0x1000000) == 0 && (*(_DWORD *)(i + 100) & 0x2000) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(i + 104) + 1360LL) &= ~0x20000000uLL;
        }
        v15 = *(_DWORD *)(i + 100);
        if ( (v15 & 0x2000) != 0 || (v15 & 0x4000) != 0 || (v15 & 0x10000) != 0 )
        {
          *(_DWORD *)(i + 100) = v15 & 0xFFFE9FFF;
          ++*(_DWORD *)(v4 + 56);
        }
        *(_DWORD *)(i + 100) |= 0x8000u;
        InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)i, v12, v13, v14);
        v16 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v17 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(v19 + 70512),
            v29,
            v30,
            0xBu,
            v31);
          v5 = v33;
          v8 = 0;
          v16 = &WPP_GLOBAL_Control;
        }
        if ( v5 == 2 || v32 )
        {
          if ( i == *(_QWORD *)(v4 + 104) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
              || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v27 = 0;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              v8 = 1;
            }
            if ( v27 || v8 )
            {
              v28 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v27,
                v8,
                *(void **)(v28 + 70512),
                5u,
                0x13u,
                0xCu,
                (GUID *)&WPP_e3ff0afeef69362048ea1866eb0d6107_Traceguids);
            }
            v5 = v33;
            *(_QWORD *)(v4 + 104) = 0LL;
          }
          if ( (*(_DWORD *)(i + 100) & 0x40000) == 0 )
          {
            UpdateKeyStateForMessage(v6, i, (__int64)v16);
          }
          ApiSetEditionDelQEntry(v4 + 40, i);
          v8 = 0;
          if ( v32 )
          {
            a3 = v34;
            v7 = v35;
            goto LABEL_2;
          }
        }
        else
        {
          v20 = 0;
          v21 = *(_DWORD *)(i + 24);
          if ( v5 == 5 )
          {
            v20 = 0x4000000;
          }
          *(_DWORD *)(i + 100) = v20 | *(_DWORD *)(i + 100) & 0xFBFFFFFF | 0x20000;
          ApiSetEditionWakeSomeone(v4, v6, v21, i);
        }
        break;
      }
    }
  }
  v22 = *(_QWORD *)(v4 + 40);
  LOBYTE(a1) = 1;
  while ( v22 )
  {
    a2 = *(unsigned int *)(v22 + 100);
    if ( __CFSHR__(*(_DWORD *)(v22 + 100), 15) && v5 != 4 && *(_QWORD *)(v22 + 104) == v6 )
    {
      return;
    }
    if ( (a2 & 0x10000) != 0 || __CFSHR__(*(_DWORD *)(v22 + 100), 15) )
    {
      v23 = *(_QWORD *)(v22 + 104);
      if ( v23 == v6 || *(_DWORD *)(v22 + 96) == 4 )
      {
        *(_QWORD *)(v23 + 1360) &= ~0x20000000uLL;
        *(_DWORD *)(v22 + 100) &= 0xFFFE9FFF;
        ++*(_DWORD *)(v4 + 56);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v24 = 0;
        }
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 70512),
            v29,
            v30,
            0xDu,
            v31);
        }
        *(_DWORD *)(v22 + 100) |= 0x20000u;
        InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v22, a2, a3, a4);
        ApiSetEditionWakeSomeone(v4, v6, *(_DWORD *)(v22 + 24), v22);
        LOBYTE(a1) = 0;
      }
    }
    v22 = *(_QWORD *)v22;
    v5 = v33;
  }
  if ( (_BYTE)a1 )
  {
    KeyboardInputTelemetry::EndKeyboardEventSequence(a1, a2, a3);
  }
}
