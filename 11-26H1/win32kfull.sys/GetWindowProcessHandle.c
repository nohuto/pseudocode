/*
 * XREFs of ?GetWindowProcessHandle@@YAPEAXPEAUtagWND@@PEBUtagTHREADINFO@@K@Z
 * Callers:
 *     NtUserGetWindowProcessHandle
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     IsShellProcess
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

HANDLE __fastcall GetWindowProcessHandle(struct tagWND *a1, const struct tagTHREADINFO *a2, ACCESS_MASK a3)
{
  __int64 v3; // r14
  char v4; // si
  KPROCESSOR_MODE AccessMode; // di
  struct tagWND *v8; // rbx
  char v9; // bp
  char v10; // r12
  __int64 UserSessionState; // rax
  char v12; // bl
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // bl
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // edx
  __int64 v21; // r8
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // r8
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  char v30; // bl
  __int64 v31; // rax
  char v32; // bl
  __int64 v33; // rax
  int v35; // edx
  __int64 v36; // r8
  int v37; // ebx
  HANDLE v38; // rbx
  char v39; // di
  __int64 v40; // rax
  ULONG v41; // eax
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-C8h]
  _BYTE v43[8]; // [rsp+60h] [rbp-88h] BYREF
  NTSTATUS Status; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+78h] [rbp-70h]
  HANDLE Handle; // [rsp+F0h] [rbp+8h] BYREF

  Handle = a1;
  v3 = *((_QWORD *)a1 + 2);
  v4 = 1;
  AccessMode = 1;
  v8 = a1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)a1, (unsigned int)&WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      (__int64)ObjectType,
      3u,
      0x31u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    v8 = (struct tagWND *)Handle;
    AccessMode = 1;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 520), 0, 0) & 0xC) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(
              (_DWORD)WPP_GLOBAL_Control,
              (unsigned int)&WPP_GLOBAL_Control,
              &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v12,
        *(void **)(v13 + 70528),
        3u,
        3u,
        0x32u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
LABEL_63:
    UserSetLastError(5);
    return 0LL;
  }
  if ( (unsigned int)IsProcessDwm(**((_QWORD **)a2 + 57)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v14, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v17,
        *(void **)(v18 + 70528),
        3u,
        3u,
        0x33u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_63;
  }
  v19 = *((_QWORD *)a2 + 57);
  if ( *(_QWORD *)(*((_QWORD *)v8 + 2) + 456LL) != v19 )
  {
    if ( !(unsigned int)IsShellProcess(*((_QWORD *)a2 + 57), v14, v19, *(_DWORD *)(v19 + 12) >> 31) )
    {
      if ( !(_BYTE)v16 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v4 = 0;
        }
        v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v33 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, v21);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v32,
            *(void **)(v33 + 70528),
            3u,
            3u,
            0x36u,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
        }
        goto LABEL_63;
      }
      if ( a3 != 120 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v4 = 0;
        }
        v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v31 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, v21);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v30,
            *(void **)(v31 + 70528),
            3u,
            3u,
            0x35u,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
        }
        goto LABEL_63;
      }
LABEL_36:
      v24 = v21 + 304;
      if ( !v21 )
      {
        v24 = 0LL;
      }
      if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                              v24,
                              (*(_QWORD *)(v3 + 456) + 304LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(v3 + 456) >> 64),
                              0LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v27 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v25, v26);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(v29 + 70528),
            3u,
            3u,
            0x37u,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
        }
        AccessMode = 0;
      }
      goto LABEL_64;
    }
    if ( a3 != 4096 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, v21);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v22,
          *(void **)(v23 + 70528),
          3u,
          3u,
          0x34u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      goto LABEL_63;
    }
    if ( (_BYTE)v16 )
    {
      goto LABEL_36;
    }
  }
LABEL_64:
  CLockProcessByPid::CLockProcessByPid((__int64)v43, *(int *)(*(_QWORD *)(v3 + 456) + 56LL), 0, v16, 1);
  v37 = Status;
  if ( Status < 0
    || (Handle = 0LL,
        v37 = ObOpenObjectByPointer(Object, 0, 0LL, a3, (POBJECT_TYPE)PsProcessType, AccessMode, &Handle),
        v37 < 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v40 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v35, v36);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v39,
        *(void **)(v40 + 70528),
        3u,
        3u,
        0x38u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v37);
    }
    v41 = RtlNtStatusToDosError(v37);
    UserSetLastError(v41);
    v38 = 0LL;
  }
  else
  {
    v38 = Handle;
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v43);
  return v38;
}
