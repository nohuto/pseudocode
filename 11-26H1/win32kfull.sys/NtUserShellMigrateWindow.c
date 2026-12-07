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
  __int64 v8; // r8
  __int64 v9; // r9
  const struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rbx
  char v18; // si
  __int64 UserSessionState; // rax
  int v20; // ecx
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // r8
  const struct tagTHREADINFO **v24; // rsi
  char v25; // si
  void *v26; // r9
  int v27; // edx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  char v35; // si
  void *v36; // r9
  int v37; // edx
  __int64 v38; // r8
  char v39; // si
  void *v40; // r9
  int v41; // edx
  struct tagWND *v42; // rbp
  __int64 v43; // r8
  char v44; // si
  void *v45; // r9
  __int64 v46; // rax
  void *v47; // r14
  __int64 v48; // rdx
  __int64 v49; // rcx
  USHORT v51; // [rsp+30h] [rbp-48h]
  __int64 v52; // [rsp+40h] [rbp-38h]
  _BYTE v53[16]; // [rsp+50h] [rbp-28h] BYREF

  v5 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v53, v7, v8, v9);
  v10 = PtiCurrent();
  LOBYTE(v14) = IAMThreadAccessGranted(v10, v11, v12, v13);
  v17 = 0LL;
  if ( !v14 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v18,
        *(void **)(UserSessionState + 70528),
        3u,
        4u,
        0x4Eu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v20 = 5;
    goto LABEL_68;
  }
  v21 = ValidateHwndIAM(a1);
  v24 = (const struct tagTHREADINFO **)v21;
  if ( !v21 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v52 = a1;
    v26 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v22, v23) + 70528);
    v51 = 79;
LABEL_18:
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v25,
      v26,
      3u,
      4u,
      v51,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      v52);
LABEL_19:
    v20 = 87;
LABEL_68:
    UserSetLastError(v20);
    goto LABEL_69;
  }
  if ( !IsTopLevelWindow(v21) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v52 = a1;
    v26 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v27, v28) + 70528);
    v51 = 80;
    goto LABEL_18;
  }
  if ( v24[2] == PtiCurrent() )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v52 = a1;
    v26 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v29, v30) + 70528);
    v51 = 81;
    goto LABEL_18;
  }
  if ( IsHungWindow(v24, v29, v30, v31) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v32, v33) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v35,
        v36,
        3u,
        4u,
        0x52u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a1);
    }
LABEL_44:
    v20 = 5023;
    goto LABEL_68;
  }
  if ( IsGhostWindowClass((const struct tagWND *)v24, v32, v33, v34) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v40 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v37, v38) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v39,
        v40,
        3u,
        4u,
        0x53u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a1);
    }
    goto LABEL_44;
  }
  v42 = (struct tagWND *)ValidateHmonitor(a2);
  if ( !v42 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v45 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v41, v43) + 70528);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v44,
        v45,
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
    v46 = Win32AllocPoolZInit(16LL, 1836543317LL);
    v47 = (void *)v46;
    if ( v46 )
    {
      *(_QWORD *)v46 = a2;
      *(_DWORD *)(v46 + 8) = a3;
      if ( PostEventMessageWindow(v24, 0x1Bu, 1uLL, v46) )
      {
        goto LABEL_63;
      }
      ShellWindowPos::SHELLPOSREQUEST::operator delete(v47);
    }
    v20 = 14;
    goto LABEL_68;
  }
  ShellWindowPos::ShellMigrateWindowAsync((ShellWindowPos *)v24, v42, (struct tagMONITOR *)a3);
LABEL_63:
  v17 = 1LL;
LABEL_69:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v53);
  UserSessionSwitchLeaveCrit(v49, v48);
  return v17;
}
