/*
 * XREFs of ?TerminateDesktopThreads@@YAXXZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 * Callees:
 *     IPostQuitMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall TerminateDesktopThreads(int a1, int a2, __int64 a3)
{
  ULONG v3; // r15d
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rsi
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  void *v15; // rcx
  __int64 v16; // rbp
  int v17; // edx
  __int64 v18; // r8
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // r8
  char v31; // bl
  char v32; // di
  __int64 v33; // rax
  char v34; // bl
  char v35; // di
  __int64 v36; // rax
  char v37; // r14
  WPP_TRACE_CONTROL_BLOCK *v38; // rcx
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  NTSTATUS v42; // ebx
  int v43; // edx
  __int64 v44; // r8
  int v45; // ecx
  char v46; // bl
  char v47; // di
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // r8
  char v51; // bl
  char v52; // di
  __int64 v53; // rax
  char v54; // bl
  char v55; // di
  __int64 v56; // rax
  char v57; // bl
  char v58; // di
  __int64 v59; // rax
  char v60; // bl
  char v61; // di
  __int64 v62; // rax
  PVOID *v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // rax
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF
  char v67; // [rsp+80h] [rbp+8h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+10h] BYREF

  *(_OWORD *)Object = 0LL;
  v3 = 0;
  v67 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3248) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    CTouchProcessor::CleanupInputDestHwndRefsForDesktopThreadExit(*(_QWORD *)(UserSessionState + 3248));
  }
  v8 = W32GetUserSessionState(v5, v4, v6) + 69824;
  v12 = W32GetUserSessionState(v10, v9, v11);
  v15 = *(void **)(v8 + 64);
  v16 = v12 + 69896;
  if ( v15 )
  {
    Object[0] = *(PVOID *)(v8 + 64);
    ObfReferenceObject(v15);
    v3 = 1;
    if ( *(_QWORD *)(v8 + 56) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v17, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 70528),
          4u,
          0x14u,
          0xAu,
          (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
      }
      *(_DWORD *)v8 |= 0x10u;
      KeSetEvent(*(PRKEVENT *)(v8 + 56), 1, 0);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v17, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v27 + 70528),
          4u,
          0x14u,
          0xBu,
          (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
      }
      IPostQuitMessage(*(_QWORD *)(v8 + 16), 0);
      v67 = 1;
    }
    v28 = W32GetUserSessionState(v23, v22, v24);
    *(_DWORD *)(v28 + 70304) |= 0x80000u;
  }
  else if ( *(_QWORD *)(v8 + 8) )
  {
    HMAssignmentUnlock(v8 + 8);
  }
  v29 = *(void **)(v16 + 64);
  if ( !v29 )
  {
    goto LABEL_41;
  }
  Object[v3] = v29;
  ObfReferenceObject(v29);
  ++v3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v31 = 0;
  }
  v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v33 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, v30);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v33 + 70528),
      4u,
      0x14u,
      0xCu,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  if ( *(_QWORD *)(v16 + 56) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v34 = 0;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 70528),
        4u,
        0x14u,
        0xDu,
        (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
    }
    *(_DWORD *)v16 |= 0x10u;
    KeSetEvent(*(PRKEVENT *)(v16 + 56), 1, 0);
LABEL_41:
    v37 = 0;
    goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v57 = 0;
  }
  v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v59 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, v30);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v57,
      v58,
      *(void **)(v59 + 70528),
      4u,
      0x14u,
      0xEu,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  IPostQuitMessage(*(_QWORD *)(v16 + 16), 0);
  v37 = 1;
LABEL_42:
  if ( v3 )
  {
    v38 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v39 = 0;
    }
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v41 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        *(void **)(v41 + 70528),
        4u,
        0x14u,
        0xFu,
        (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
    }
    Timeout.QuadPart = -100000000LL;
    while ( 1 )
    {
      UserSessionSwitchLeaveCrit(v38, v13);
      v42 = KeWaitForMultipleObjects(v3, Object, WaitAll, WrUserRequest, 0, 0, &Timeout, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v42 != STATUS_TIMEOUT )
      {
        break;
      }
      v45 = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v46 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v46 = 0;
      }
      v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v48 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v43, v44);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v46,
          v47,
          *(void **)(v48 + 70528),
          2u,
          0x14u,
          0x10u,
          (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
      }
      v49 = W32GetUserSessionState(v45, v43, v44);
      *(_DWORD *)(v49 + 70304) |= 0x800000u;
      if ( v67 == 1 && *(_QWORD *)(v8 + 16) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v51 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v51 = 0;
        }
        v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v51 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v53 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v13, v50);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v51,
            v52,
            *(void **)(v53 + 70528),
            2u,
            0x14u,
            0x11u,
            (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
        }
        IPostQuitMessage(*(_QWORD *)(v8 + 16), 0);
      }
      if ( v37 == 1 && *(_QWORD *)(v16 + 16) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v54 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v54 = 0;
        }
        v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v56 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v13, v50);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v54,
            v55,
            *(void **)(v56 + 70528),
            2u,
            0x14u,
            0x12u,
            (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
        }
        IPostQuitMessage(*(_QWORD *)(v16 + 16), 0);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v60 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v60 = 0;
    }
    v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v60 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v62 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v43, v44);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v60,
        v61,
        *(void **)(v62 + 70528),
        4u,
        0x14u,
        0x13u,
        (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
    }
    v63 = Object;
    v64 = v3;
    do
    {
      ObfDereferenceObject(*v63++);
      --v64;
    }
    while ( v64 );
  }
  v65 = W32GetUserSessionState((_DWORD)v29, v13, v14);
  *(_DWORD *)(v65 + 70304) |= 0x800u;
}
