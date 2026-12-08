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
  __int64 v15; // r9
  char v16; // bl
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // bl
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // bl
  char v25; // di
  __int64 v26; // rax
  char v27; // bl
  __int64 v28; // rax
  char v29; // bl
  __int64 v30; // rax
  __int64 v32; // rdx
  int v33; // ebx
  HANDLE v34; // rbx
  char v35; // di
  __int64 v36; // rax
  ULONG v37; // eax
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-C8h]
  _BYTE v39[8]; // [rsp+60h] [rbp-88h] BYREF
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
    UserSessionState = W32GetUserSessionState(a1, &WPP_GLOBAL_Control);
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
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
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
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v16,
        *(void **)(v17 + 70528),
        3u,
        3u,
        0x33u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_63;
  }
  if ( *(_QWORD *)(*((_QWORD *)v8 + 2) + 456LL) != *((_QWORD *)a2 + 57) )
  {
    if ( !(unsigned int)IsShellProcess(*((_QWORD *)a2 + 57)) )
    {
      if ( !(_BYTE)v15 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v4 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v29,
            *(void **)(v30 + 70528),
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
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v4,
            v27,
            *(void **)(v28 + 70528),
            3u,
            3u,
            0x35u,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
        }
        goto LABEL_63;
      }
LABEL_36:
      v22 = v19 + 304;
      if ( !v19 )
      {
        v22 = 0LL;
      }
      if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                              v22,
                              (*(_QWORD *)(v3 + 456) + 304LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(v3 + 456) >> 64),
                              0LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v24 = 0;
        }
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 70528),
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
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v20,
          *(void **)(v21 + 70528),
          3u,
          3u,
          0x34u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      goto LABEL_63;
    }
    if ( (_BYTE)v15 )
    {
      goto LABEL_36;
    }
  }
LABEL_64:
  CLockProcessByPid::CLockProcessByPid((__int64)v39, *(int *)(*(_QWORD *)(v3 + 456) + 56LL), 0, v15, 1);
  v33 = Status;
  if ( Status < 0
    || (Handle = 0LL,
        v33 = ObOpenObjectByPointer(Object, 0, 0LL, a3, (POBJECT_TYPE)PsProcessType, AccessMode, &Handle),
        v33 < 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v35,
        *(void **)(v36 + 70528),
        3u,
        3u,
        0x38u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v33);
    }
    v37 = RtlNtStatusToDosError(v33);
    UserSetLastError(v37);
    v34 = 0LL;
  }
  else
  {
    v34 = Handle;
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v39);
  return v34;
}
