/*
 * XREFs of ?PositionWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ??3SHELLPOSREQUEST@ShellWindowPos@@SAXPEAX@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qdddddDq
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall ShellWindowPos::PositionWindowAsyncOld(
        struct tagTHREADINFO **a1,
        __int64 a2,
        const struct tagRECT *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  struct tagTHREADINFO *v6; // rbx
  const struct tagRECT *v7; // rbp
  __int64 v8; // rdi
  struct tagWND *v9; // r14
  int v10; // edx
  __int64 v11; // r8
  char v12; // r15
  char v13; // r13
  unsigned int v14; // r12d
  __int64 UserSessionState; // rax
  ULONG v16; // ecx
  __int64 v17; // r8
  char v18; // r13
  char v19; // bl
  char v20; // si
  void *v21; // r9
  const char *v22; // rax
  __int64 v23; // rax
  int v24; // edx
  __int64 v25; // r8
  void *v26; // rbx
  struct tagRECT v27; // xmm0
  __int64 v28; // rax
  char v30; // di
  void *v31; // r9
  const char *v32; // rax
  __int64 v33; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v34; // [rsp+28h] [rbp-B0h]
  __int64 v35; // [rsp+30h] [rbp-A8h]
  struct tagINPUT_MESSAGE_SOURCE *v36; // [rsp+38h] [rbp-A0h]
  char v37; // [rsp+80h] [rbp-58h]

  v6 = a1[2];
  v7 = a3;
  v8 = a2;
  v9 = (struct tagWND *)a1;
  if ( v6 == PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1124);
  }
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  v14 = a5;
  v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v10, v11);
    WPP_RECORDER_AND_TRACE_SF_qdddddDq(
      WPP_GLOBAL_Control->Logger,
      v13,
      v37,
      *(void **)(UserSessionState + 70528),
      v33,
      v34,
      v35,
      (__int64)v36);
    v9 = (struct tagWND *)a1;
    v7 = a3;
    v8 = a2;
  }
  if ( (a5 & 0x10) != 0 )
  {
    v18 = RunForegroundAccessCheck((__int64)v9, 3, v11);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v16 = WPP_GLOBAL_Control->Flags[0], (v16 & 8) == 0)
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *(void **)(W32GetUserSessionState(v16, (_DWORD)WPP_GLOBAL_Control, v17) + 70528);
      v22 = "Granted";
      if ( !v18 )
      {
        v22 = "Denied";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        v21,
        4u,
        4u,
        0xEu,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
        v22);
    }
    if ( !v18 )
    {
      return 3LL;
    }
    v14 = a5 & 0xFFFFFFFC;
  }
  v23 = Win32AllocPoolZInit(40LL, 1886871893LL);
  v26 = (void *)v23;
  if ( v23 )
  {
    v27 = *v7;
    *(_QWORD *)(v23 + 16) = v8;
    *(_DWORD *)(v23 + 28) = v14;
    *(struct tagRECT *)v23 = v27;
    *(_DWORD *)(v23 + 24) = a4;
    *(_DWORD *)(v23 + 32) = a6;
    if ( v8 && v14 == 1 && IsRectEmptyInl(v7) )
    {
      v28 = HMValidateHandleNoSecure(v8, 1);
      if ( v28
        && (unsigned int)PostEventMessageEx(
                           *(struct tagTHREADINFO **)(v28 + 16),
                           *(struct tagQ **)(*(_QWORD *)(v28 + 16) + 464LL),
                           27LL,
                           v9,
                           0,
                           0LL,
                           (__int64)v26,
                           0LL) )
      {
        goto LABEL_33;
      }
    }
    else if ( PostEventMessageWindow((struct tagTHREADINFO **)v9, 0x1Bu, 0LL, (__int64)v26) )
    {
      goto LABEL_33;
    }
    ShellWindowPos::SHELLPOSREQUEST::operator delete(v26);
  }
  v26 = 0LL;
LABEL_33:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v12 = 0;
  }
  v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v31 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, v25) + 70528);
    v32 = "Succeeded";
    if ( !v26 )
    {
      v32 = "Failed";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v12,
      v30,
      v31,
      4u,
      4u,
      0xFu,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v32);
  }
  return v26 == 0LL ? 2 : 0;
}
