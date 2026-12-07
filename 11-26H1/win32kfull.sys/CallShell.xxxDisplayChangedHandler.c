/*
 * XREFs of ?xxxDisplayChangedHandler@CallShell@@YA_NPEAU_SYNC_DISPLAY_CHANGE_DATA@@@Z
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?TraceLoggingDisplayChangedHandler@@YAXHHHI@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sD
 *     xxxSendTransformableMessageTimeout
 */

bool __fastcall CallShell::xxxDisplayChangedHandler(
        CallShell *this,
        struct _SYNC_DISPLAY_CHANGE_DATA *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  bool v5; // r15
  _QWORD *i; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // si
  char v10; // bl
  unsigned int v11; // esi
  __int64 UserSessionState; // rax
  char v14; // bl
  struct tagWND *v15; // r15
  __int64 v16; // rax
  struct tagWND *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rbx
  char v21; // bp
  char v22; // r14
  void *v23; // r9
  const char *v24; // rax
  char v25; // bl
  char v26; // r15
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  char v30; // [rsp+A8h] [rbp+10h]
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF
  struct tagWND *v32; // [rsp+B8h] [rbp+20h]

  v4 = 0;
  v5 = 0;
  for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 20312) + 40LL) + 16LL);
        ;
        i = (_QWORD *)i[4] )
  {
    if ( !i )
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v7, v8);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 70528),
          3u,
          7u,
          0x2Bu,
          (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
      }
      v11 = 0;
      goto LABEL_10;
    }
    if ( i[680] )
    {
      v32 = *(struct tagWND **)(i[1] + 184LL);
      if ( v32 )
      {
        break;
      }
    }
  }
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, i, v7, v8);
    v15 = v32;
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v14,
      v30,
      *(void **)(v16 + 70528),
      4u,
      7u,
      0x28u,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v32);
  }
  else
  {
    v15 = v32;
  }
  v31 = 0LL;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v15);
  v17 = (struct tagWND *)xxxSendTransformableMessageTimeout(v15, 0x344u, 2, 200, (__int64)&v31, 1, 1);
  v32 = v17;
  if ( v17 )
  {
    v20 = v31;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v25 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v18, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 70528),
        3u,
        7u,
        0x29u,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
    }
    v20 = 0LL;
    v31 = 0LL;
  }
  v5 = v20 == 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v21 = 0;
  }
  v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18, v19) + 70528);
    v24 = "Success";
    if ( v20 != 1 )
    {
      v24 = "Failure";
    }
    WPP_RECORDER_AND_TRACE_SF_sD(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      v23,
      v28,
      7u,
      0x2Au,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v24);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v17);
  LOBYTE(v4) = v32 != 0LL;
LABEL_10:
  TraceLoggingDisplayChangedHandler(v11, v4, v5, 0LL);
  return v5;
}
