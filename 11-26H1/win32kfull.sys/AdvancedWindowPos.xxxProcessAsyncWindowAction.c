/*
 * XREFs of ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     _IsTopLevelWindow
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qS
 */

void __fastcall AdvancedWindowPos::xxxProcessAsyncWindowAction(AdvancedWindowPos *this, _DWORD *a2)
{
  char v3; // di
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  char v10; // bl
  __int64 UserSessionState; // rax
  char v12; // bl
  void *v13; // r9
  const wchar_t *v14; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-18h] BYREF

  v3 = 1;
  v5 = HMValidateHandleNoSecure((int)this, 1);
  v7 = v5;
  if ( v5 && IsTopLevelWindow(v5) )
  {
    v8 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v8, v7, BugCheckParameter3);
    if ( (*a2 & 0x200) != 0 && (a2[1] & 0x10000) != 0 && (*(_DWORD *)(v7 + 380) & 0x10) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v3 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v3,
          v10,
          *(void **)(UserSessionState + 70528),
          3u,
          4u,
          0x78u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          this);
      }
    }
    else
    {
      a2[1] &= ~0x800u;
      *((_QWORD *)a2 + 18) = 0LL;
      *((_BYTE *)a2 + 176) = 0;
      AdvancedWindowPos::xxxApplyWindowAction(v7, (__int64)a2, 3);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 70528);
      v14 = L"valid";
      if ( !v7 )
      {
        v14 = L"top level";
      }
      WPP_RECORDER_AND_TRACE_SF_qS(
        WPP_GLOBAL_Control->Logger,
        v3,
        v12,
        v13,
        3u,
        4u,
        0x77u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        (char)this,
        (const char *)v14);
    }
  }
}
