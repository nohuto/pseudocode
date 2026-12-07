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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // bl
  __int64 UserSessionState; // rax
  char v16; // bl
  void *v17; // r9
  const wchar_t *v18; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-18h] BYREF

  v3 = 1;
  v5 = HMValidateHandleNoSecure((int)this, 1);
  v9 = v5;
  if ( v5 && IsTopLevelWindow(v5) )
  {
    v10 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v10, v9, BugCheckParameter3);
    if ( (*a2 & 0x200) != 0 && (a2[1] & 0x10000) != 0 && (*(_DWORD *)(v9 + 380) & 0x10) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v3 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v3,
          v14,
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
      AdvancedWindowPos::xxxApplyWindowAction(v9, (__int64)a2, 3);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8) + 70528);
      v18 = L"valid";
      if ( !v9 )
      {
        v18 = L"top level";
      }
      WPP_RECORDER_AND_TRACE_SF_qS(
        WPP_GLOBAL_Control->Logger,
        v3,
        v16,
        v17,
        3u,
        4u,
        0x77u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
        (char)this,
        (const char *)v18);
    }
  }
}
