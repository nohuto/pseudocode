/*
 * XREFs of ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 * Callers:
 *     NtUserAllowSetForegroundWindow
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall _AllowSetForegroundWindow(__int64 a1, int a2)
{
  __int64 v3; // rbp
  char v4; // si
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  const struct tagPROCESSINFO *v13; // r14
  unsigned int v14; // edi
  int v15; // edx
  __int64 v16; // r8
  char v17; // bl
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // r8
  int v21; // ecx
  char v22; // bp
  char v23; // r15
  int v24; // ebx
  __int64 v25; // rax
  unsigned __int64 ProcessInfo; // r15
  char v27; // bl
  char v28; // bp
  __int64 v29; // rax
  LastWokenThread *v30; // rcx
  char v31; // bp
  char v32; // r12
  int v33; // ebx
  int v34; // edi
  __int64 v35; // rax
  char v36; // bp
  char v37; // r14
  int v38; // ebx
  __int64 v39; // rax
  char v40; // bp
  char v41; // r12
  int v42; // ebx
  int v43; // edi
  __int64 v44; // rax
  bool v45; // bl
  __int64 v46; // rdx
  __int64 v47; // r8
  int v48; // edx
  __int64 v49; // r8
  char v50; // bl
  __int64 v51; // rax
  __int64 v53; // [rsp+40h] [rbp-88h]
  __int64 v54; // [rsp+48h] [rbp-80h]
  _BYTE v55[80]; // [rsp+50h] [rbp-78h] BYREF

  v3 = (int)a1;
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x3Au,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v3,
      a2);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v13 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v13 = (const struct tagPROCESSINFO *)(v10 & CurrentProcessWin32Process);
  }
  v14 = 2;
  if ( (a2 & 1) != 0 || CanForceForeground(v13, v9, v11, v12) )
  {
    if ( (_DWORD)v3 == -1 )
    {
      LastWokenThread::Clear((LastWokenThread *)v10);
      v14 = 0;
      v21 = (int)WPP_GLOBAL_Control;
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = *((_DWORD *)v13 + 14);
        v25 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v19, v20);
        LODWORD(v53) = v24;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v25 + 70528),
          4u,
          2u,
          0x3Cu,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v53);
      }
    }
    else
    {
      CLockProcessByPid::CLockProcessByPid((__int64)v55, v3, 0, v12, 1);
      ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v55);
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v55);
      if ( ProcessInfo )
      {
        v30 = (LastWokenThread *)WPP_GLOBAL_Control;
        v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v33 = *(_DWORD *)(ProcessInfo + 56);
          v34 = *((_DWORD *)v13 + 14);
          v35 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, v20);
          LODWORD(v54) = v33;
          LODWORD(v53) = v34;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v31,
            v32,
            *(void **)(v35 + 70528),
            4u,
            2u,
            0x3Eu,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
            v53,
            v54);
        }
        if ( *(_QWORD *)(ProcessInfo + 344) )
        {
          v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v42 = *(_DWORD *)(ProcessInfo + 56);
            v43 = *((_DWORD *)v13 + 14);
            v44 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, v20);
            LODWORD(v54) = v42;
            LODWORD(v53) = v43;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v40,
              v41,
              *(void **)(v44 + 70528),
              4u,
              2u,
              0x40u,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
              v53,
              v54);
          }
          v45 = 0;
          if ( (unsigned int)IsDesktopApp((__int64)v13) )
          {
            LOBYTE(v46) = 1;
            v45 = (unsigned int)LastWokenThread::Test(ProcessInfo, v46) == 3;
          }
          LOBYTE(v47) = v45;
          LastWokenThread::Set(*(_QWORD *)(ProcessInfo + 344), 1LL, v47);
          v14 = 1;
        }
        else
        {
          LastWokenThread::Clear(v30);
          v14 = 0;
          v21 = (int)WPP_GLOBAL_Control;
          v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v38 = *(_DWORD *)(ProcessInfo + 56);
            v39 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v19, v20);
            LODWORD(v53) = v38;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v36,
              v37,
              *(void **)(v39 + 70528),
              4u,
              2u,
              0x3Fu,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
              v53);
          }
        }
      }
      else
      {
        v21 = (int)WPP_GLOBAL_Control;
        v14 = 3;
        v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v19, v20);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(v29 + 70528),
            3u,
            2u,
            0x3Du,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
      }
    }
    if ( (a2 & 2) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v21, v19, v20) + 20016) = 0LL;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v51 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v48, v49);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v50,
          *(void **)(v51 + 70528),
          4u,
          2u,
          0x41u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v17,
        *(void **)(v18 + 70528),
        4u,
        2u,
        0x3Bu,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
    }
  }
  return v14;
}
