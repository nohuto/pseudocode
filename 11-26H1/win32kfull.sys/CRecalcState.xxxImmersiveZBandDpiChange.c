/*
 * XREFs of ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UpdateMonitorForWindowAndChildren
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qddddddd
 *     xxxNotifyMonitorChanged
 */

void __fastcall CRecalcState::xxxImmersiveZBandDpiChange(CRecalcState *this, struct tagTHREADINFO **a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // r13
  char v7; // al
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO *v9; // rbp
  int v10; // r15d
  int v11; // edi
  int v12; // r14d
  int v13; // ebx
  int v14; // esi
  __int64 UserSessionState; // rax
  __int64 v16; // rax
  struct tagMONITOR *v17; // rsi
  int v18; // r14d
  char v19; // di
  char v20; // bp
  int WindowDpiLastNotify; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // bl
  __int64 v31; // rax
  __int64 v32; // [rsp+40h] [rbp-78h]
  __int64 v33; // [rsp+48h] [rbp-70h]
  struct tagBWL *v34; // [rsp+C0h] [rbp+8h] BYREF
  char v35; // [rsp+C8h] [rbp+10h]

  v34 = this;
  if ( a2[2] != PtiCurrent() )
  {
    LODWORD(v34) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1222);
  }
  if ( !(unsigned int)IsImmersiveBand((__int64)a2) )
  {
    LODWORD(v34) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1223);
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (LOBYTE(v3) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v3) = 0;
  }
  v35 = v3;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  LOBYTE(v34) = v7;
  if ( (_BYTE)v3 || v7 )
  {
    v8 = a2[5];
    v9 = *a2;
    v10 = *((_DWORD *)v8 + 23);
    v11 = *((_DWORD *)v8 + 25);
    v12 = *((_DWORD *)v8 + 22);
    v13 = *((_DWORD *)v8 + 24);
    v14 = *((_DWORD *)v8 + 59);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4, v5);
    WPP_RECORDER_AND_TRACE_SF_qddddddd(
      WPP_GLOBAL_Control->Logger,
      v35,
      (char)v34,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x27u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v9,
      v14,
      v12,
      v10,
      v13,
      v11,
      v13 - v12,
      v11 - v10);
  }
  v16 = MonitorFromRect((__int64)a2[5] + 88, 0, *((_DWORD *)a2[5] + 72));
  v17 = (struct tagMONITOR *)v16;
  if ( v16 )
  {
    v18 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 40) + 60LL);
    if ( (_WORD)v18 != (unsigned __int16)GetWindowDpiLastNotify((__int64)a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a2);
        v26 = W32GetUserSessionState(v23, v22, v24, v25);
        LODWORD(v33) = WindowDpiLastNotify;
        LODWORD(v32) = v18;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v26 + 70528),
          4u,
          7u,
          0x28u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v32,
          v33);
      }
      v34 = 0LL;
      if ( (unsigned int)UpdateMonitorForWindowAndChildren(a2, v17, &v34, 0) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v30 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v6 = 0;
        }
        if ( v30 || v6 )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v29);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v30,
            v6,
            *(void **)(v31 + 70528),
            5u,
            7u,
            0x29u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
        xxxNotifyMonitorChanged((struct tagWND *)a2, (struct tagRECT *)((char *)a2[5] + 88), v34, 0);
      }
    }
  }
}
