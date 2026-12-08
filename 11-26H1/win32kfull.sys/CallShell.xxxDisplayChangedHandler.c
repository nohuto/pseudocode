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

bool __fastcall CallShell::xxxDisplayChangedHandler(CallShell *this, struct _SYNC_DISPLAY_CHANGE_DATA *a2)
{
  int v2; // edi
  bool v3; // r15
  _QWORD *i; // rdx
  char v5; // si
  char v6; // bl
  unsigned int v7; // esi
  __int64 UserSessionState; // rax
  char v10; // bl
  _SLIST_HEADER **v11; // r15
  __int64 v12; // rax
  struct tagWND *v13; // rdx
  __int64 v14; // rbx
  char v15; // bp
  char v16; // r14
  void *v17; // r9
  const char *v18; // rax
  char v19; // bl
  char v20; // r15
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+50h] [rbp-48h] BYREF
  char v25; // [rsp+A8h] [rbp+10h]
  __int64 v26; // [rsp+B0h] [rbp+18h] BYREF
  struct tagWND *v27; // [rsp+B8h] [rbp+20h]

  v2 = 0;
  v3 = 0;
  for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 20312) + 40LL) + 16LL);
        ;
        i = (_QWORD *)i[4] )
  {
    if ( !i )
    {
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v6,
          *(void **)(UserSessionState + 70528),
          3u,
          7u,
          0x2Bu,
          (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
      }
      v7 = 0;
      goto LABEL_10;
    }
    if ( i[680] )
    {
      v27 = *(struct tagWND **)(i[1] + 184LL);
      if ( v27 )
      {
        break;
      }
    }
  }
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, i);
    v11 = (_SLIST_HEADER **)v27;
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v10,
      v25,
      *(void **)(v12 + 70528),
      4u,
      7u,
      0x28u,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v27);
  }
  else
  {
    v11 = (_SLIST_HEADER **)v27;
  }
  v26 = 0LL;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v11);
  v13 = (struct tagWND *)xxxSendTransformableMessageTimeout(
                           v11,
                           836LL,
                           0LL,
                           (void **)this,
                           2u,
                           0xC8u,
                           (unsigned __int64 *)&v26,
                           1,
                           1);
  v27 = v13;
  if ( v13 )
  {
    v14 = v26;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v19 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 70528),
        3u,
        7u,
        0x29u,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
    }
    v14 = 0LL;
    v26 = 0LL;
  }
  v3 = v14 == 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v13) + 70528);
    v18 = "Success";
    if ( v14 != 1 )
    {
      v18 = "Failure";
    }
    WPP_RECORDER_AND_TRACE_SF_sD(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      v17,
      v22,
      7u,
      0x2Au,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v18);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v13);
  LOBYTE(v2) = v27 != 0LL;
LABEL_10:
  TraceLoggingDisplayChangedHandler(v7, v2, v3, 0LL);
  return v3;
}
