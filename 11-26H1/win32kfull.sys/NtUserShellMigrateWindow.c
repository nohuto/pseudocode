/*
 * XREFs of NtUserShellMigrateWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??3SHELLPOSREQUEST@ShellWindowPos@@SAXPEAX@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShellMigrateWindowAsync@ShellWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@K@Z
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     ValidateHwndIAM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserShellMigrateWindow(__int64 a1, __int64 a2, unsigned int a3)
{
  char v5; // di
  __int64 v7; // rdx
  const struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  char v13; // si
  __int64 UserSessionState; // rax
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rdx
  const struct tagTHREADINFO **v18; // rsi
  char v19; // si
  void *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  char v24; // si
  void *v25; // r9
  __int64 v26; // rdx
  char v27; // si
  void *v28; // r9
  __int64 v29; // rdx
  struct tagWND *v30; // rbp
  char v31; // si
  void *v32; // r9
  __int64 v33; // rax
  void *v34; // r14
  __int64 v35; // rdx
  __int64 v36; // rcx
  USHORT v38; // [rsp+30h] [rbp-48h]
  __int64 v39; // [rsp+40h] [rbp-38h]
  _BYTE v40[16]; // [rsp+50h] [rbp-28h] BYREF

  v5 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v40, v7);
  v8 = PtiCurrent();
  LOBYTE(v10) = IAMThreadAccessGranted(v8, v9);
  v12 = 0LL;
  if ( !v10 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v13,
        *(void **)(UserSessionState + 70528),
        3u,
        4u,
        0x4Eu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v15 = 5;
    goto LABEL_68;
  }
  v16 = ValidateHwndIAM(a1);
  v18 = (const struct tagTHREADINFO **)v16;
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v39 = a1;
    v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 70528);
    v38 = 79;
LABEL_18:
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v19,
      v20,
      3u,
      4u,
      v38,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      v39);
LABEL_19:
    v15 = 87;
LABEL_68:
    UserSetLastError(v15);
    goto LABEL_69;
  }
  if ( !IsTopLevelWindow(v16) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v39 = a1;
    v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 70528);
    v38 = 80;
    goto LABEL_18;
  }
  if ( v18[2] == PtiCurrent() )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v39 = a1;
    v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 70528);
    v38 = 81;
    goto LABEL_18;
  }
  if ( IsHungWindow(v18, v22) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v23) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v24,
        v25,
        3u,
        4u,
        0x52u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a1);
    }
LABEL_44:
    v15 = 5023;
    goto LABEL_68;
  }
  if ( IsGhostWindowClass((const struct tagWND *)v18, v23) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v26) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v27,
        v28,
        3u,
        4u,
        0x53u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a1);
    }
    goto LABEL_44;
  }
  v30 = (struct tagWND *)ValidateHmonitor(a2);
  if ( !v30 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v29) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v31,
        v32,
        2u,
        0xCu,
        0x54u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a2);
    }
    goto LABEL_19;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v33 = Win32AllocPoolZInit(16LL, 1836543317LL);
    v34 = (void *)v33;
    if ( v33 )
    {
      *(_QWORD *)v33 = a2;
      *(_DWORD *)(v33 + 8) = a3;
      if ( PostEventMessageWindow(v18, 0x1Bu, 1uLL, v33) )
      {
        goto LABEL_63;
      }
      ShellWindowPos::SHELLPOSREQUEST::operator delete(v34);
    }
    v15 = 14;
    goto LABEL_68;
  }
  ShellWindowPos::ShellMigrateWindowAsync((ShellWindowPos *)v18, v30, (struct tagMONITOR *)a3);
LABEL_63:
  v12 = 1LL;
LABEL_69:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v40);
  UserSessionSwitchLeaveCrit(v36, v35);
  return v12;
}
