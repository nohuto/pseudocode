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
  char v4; // r13
  char v5; // al
  struct tagTHREADINFO *v6; // rax
  struct tagTHREADINFO *v7; // rbp
  int v8; // r15d
  int v9; // edi
  int v10; // r14d
  int v11; // ebx
  int v12; // esi
  __int64 UserSessionState; // rax
  __int64 v14; // rax
  struct tagMONITOR *v15; // rsi
  int v16; // r14d
  char v17; // di
  char v18; // bp
  int WindowDpiLastNotify; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  char v24; // bl
  __int64 v25; // rax
  __int64 v26; // [rsp+40h] [rbp-78h]
  __int64 v27; // [rsp+48h] [rbp-70h]
  struct tagBWL *v28; // [rsp+C0h] [rbp+8h] BYREF
  char v29; // [rsp+C8h] [rbp+10h]

  v28 = this;
  if ( a2[2] != PtiCurrent() )
  {
    LODWORD(v28) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1222);
  }
  if ( !(unsigned int)IsImmersiveBand((__int64)a2) )
  {
    LODWORD(v28) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1223);
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (LOBYTE(v3) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v3) = 0;
  }
  v29 = v3;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  LOBYTE(v28) = v5;
  if ( (_BYTE)v3 || v5 )
  {
    v6 = a2[5];
    v7 = *a2;
    v8 = *((_DWORD *)v6 + 23);
    v9 = *((_DWORD *)v6 + 25);
    v10 = *((_DWORD *)v6 + 22);
    v11 = *((_DWORD *)v6 + 24);
    v12 = *((_DWORD *)v6 + 59);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_qddddddd(
      WPP_GLOBAL_Control->Logger,
      v29,
      (char)v28,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x27u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v7,
      v12,
      v10,
      v8,
      v11,
      v9,
      v11 - v10,
      v9 - v8);
  }
  v14 = MonitorFromRect((__int64)a2[5] + 88, 0, *((_DWORD *)a2[5] + 72));
  v15 = (struct tagMONITOR *)v14;
  if ( v14 )
  {
    v16 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 40) + 60LL);
    if ( (_WORD)v16 != (unsigned __int16)GetWindowDpiLastNotify((__int64)a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a2);
        v22 = W32GetUserSessionState(v21, v20);
        LODWORD(v27) = WindowDpiLastNotify;
        LODWORD(v26) = v16;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v22 + 70528),
          4u,
          7u,
          0x28u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v26,
          v27);
      }
      v28 = 0LL;
      if ( (unsigned int)UpdateMonitorForWindowAndChildren(a2, v15, &v28, 0) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v24 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v4 = 0;
        }
        if ( v24 || v4 )
        {
          v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v24,
            v4,
            *(void **)(v25 + 70528),
            5u,
            7u,
            0x29u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
        xxxNotifyMonitorChanged((struct tagWND *)a2, (struct tagRECT *)((char *)a2[5] + 88), v28, 0);
      }
    }
  }
}
