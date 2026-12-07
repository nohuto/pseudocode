/*
 * XREFs of ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 * Callers:
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CDwmWindowNotifyBatch::OnRecalcActionApplied(
        CDwmWindowNotifyBatch *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // r13
  char v6; // di
  char v7; // r12
  char v8; // bl
  __int64 UserSessionState; // rax
  char v10; // r12
  char v11; // bl
  __int64 v12; // rax
  CDwmWindowNotifyBatch *v13; // r12
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *v17; // rbx
  char v18; // si
  __int64 v19; // rbx
  __int64 v20; // rax
  char v21; // si
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  CDwmWindowNotifyBatch *v26; // rbx
  int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rax
  void *v30; // rbx
  _OWORD v31[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v32; // [rsp+78h] [rbp+17h]
  int v33; // [rsp+80h] [rbp+1Fh]
  __int64 v34; // [rsp+84h] [rbp+23h]
  int v35; // [rsp+8Ch] [rbp+2Bh]
  CDwmWindowNotifyBatch *v36; // [rsp+C8h] [rbp+67h] BYREF

  v36 = this;
  v5 = a3;
  if ( *(_BYTE *)this )
  {
    if ( (_BYTE)a3 )
    {
      v6 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v7 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v8 = 0;
      }
      if ( v7 || v8 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, a3, a4);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0xAu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          a2);
      }
    }
    else
    {
      v6 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v11 = 0;
      }
      if ( v10 || v11 )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, a3, a4);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(v12 + 70528),
          5u,
          4u,
          0xBu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          a2);
      }
    }
    v13 = v36;
    v14 = HMValidateHandleNoSecure(*((_QWORD *)v36 + 4), 1);
    v17 = (__int64 *)v14;
    if ( v14 )
    {
      if ( *(char *)(*(_QWORD *)(v14 + 40) + 19LL) >= 0 )
      {
        v36 = 0LL;
        if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(v14, (__int64 *)&v36, v15, v16) )
        {
          if ( v5 )
          {
            v26 = v36;
            v27 = *((_DWORD *)v36 + 8);
            if ( v27 != a2 && v27 )
            {
              LODWORD(v36) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 54);
            }
            *((_DWORD *)v26 + 8) = a2;
          }
          else
          {
            v28 = *v17;
            v29 = ReferenceDwmApiPort(v25, v24);
            v30 = (void *)v29;
            if ( v29 )
            {
              memset(v31, 0, sizeof(v31));
              WORD2(v31[0]) = 0x8000;
              v32 = 0LL;
              LODWORD(v31[0]) = 3670032;
              v33 = 1073741924;
              v34 = v28;
              v35 = a2;
              LpcRequestPort(v29, (__int64)v31);
              ObfDereferenceObject(v30);
            }
          }
        }
        else
        {
          LODWORD(v36) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 206);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v21 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v6 = 0;
        }
        if ( v21 || v6 )
        {
          v22 = *((_QWORD *)v13 + 4);
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v15, v16);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v21,
            v6,
            *(void **)(v23 + 70528),
            5u,
            4u,
            0xDu,
            &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
            v22);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v18 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v6 = 0;
      }
      if ( v18 || v6 )
      {
        v19 = *((_QWORD *)v13 + 4);
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v18,
          v6,
          *(void **)(v20 + 70528),
          5u,
          4u,
          0xCu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          v19);
      }
    }
  }
}
