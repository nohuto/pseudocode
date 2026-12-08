/*
 * XREFs of ?TerminateDesktopThreads@@YAXXZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 * Callees:
 *     IPostQuitMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall TerminateDesktopThreads(__int64 a1, __int64 a2)
{
  ULONG v2; // r15d
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rdx
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  __int64 v22; // rax
  void *v23; // rcx
  char v24; // bl
  char v25; // di
  __int64 v26; // rax
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  char v30; // r14
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  NTSTATUS v35; // ebx
  __int64 v36; // rdx
  WPP_TRACE_CONTROL_BLOCK *v37; // rcx
  char v38; // bl
  char v39; // di
  __int64 v40; // rax
  __int64 v41; // rax
  char v42; // bl
  char v43; // di
  __int64 v44; // rax
  char v45; // bl
  char v46; // di
  __int64 v47; // rax
  char v48; // bl
  char v49; // di
  __int64 v50; // rax
  char v51; // bl
  char v52; // di
  __int64 v53; // rax
  PVOID *v54; // rbx
  __int64 v55; // rdi
  __int64 v56; // rax
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF
  char v58; // [rsp+80h] [rbp+8h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+10h] BYREF

  *(_OWORD *)Object = 0LL;
  v2 = 0;
  v58 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3248) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    CTouchProcessor::CleanupInputDestHwndRefsForDesktopThreadExit(*(_QWORD *)(UserSessionState + 3248));
  }
  v6 = W32GetUserSessionState(v4, v3) + 69824;
  v9 = W32GetUserSessionState(v8, v7);
  v11 = *(void **)(v6 + 64);
  v12 = v9 + 69896;
  if ( v11 )
  {
    Object[0] = *(PVOID *)(v6 + 64);
    ObfReferenceObject(v11);
    v2 = 1;
    if ( *(_QWORD *)(v6 + 56) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 70528),
          4u,
          0x14u,
          0xAu,
          (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
      }
      *(_DWORD *)v6 |= 0x10u;
      KeSetEvent(*(PRKEVENT *)(v6 + 56), 1, 0);
    }
    else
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
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 70528),
          4u,
          0x14u,
          0xBu,
          (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
      }
      IPostQuitMessage(*(_QWORD *)(v6 + 16), 0);
      v58 = 1;
    }
    v22 = W32GetUserSessionState(v18, v17);
    *(_DWORD *)(v22 + 70304) |= 0x80000u;
  }
  else if ( *(_QWORD *)(v6 + 8) )
  {
    HMAssignmentUnlock(v6 + 8);
  }
  v23 = *(void **)(v12 + 64);
  if ( !v23 )
  {
    goto LABEL_41;
  }
  Object[v2] = v23;
  ObfReferenceObject(v23);
  ++v2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v24 = 0;
  }
  v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v26 + 70528),
      4u,
      0x14u,
      0xCu,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  if ( *(_QWORD *)(v12 + 56) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v27 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 70528),
        4u,
        0x14u,
        0xDu,
        (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
    }
    *(_DWORD *)v12 |= 0x10u;
    KeSetEvent(*(PRKEVENT *)(v12 + 56), 1, 0);
LABEL_41:
    v30 = 0;
    goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v48 = 0;
  }
  v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v50 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v48,
      v49,
      *(void **)(v50 + 70528),
      4u,
      0x14u,
      0xEu,
      (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
  }
  IPostQuitMessage(*(_QWORD *)(v12 + 16), 0);
  v30 = 1;
LABEL_42:
  if ( v2 )
  {
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v32 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 70528),
        4u,
        0x14u,
        0xFu,
        (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
    }
    Timeout.QuadPart = -100000000LL;
    while ( 1 )
    {
      UserSessionSwitchLeaveCrit(v31, v10);
      v35 = KeWaitForMultipleObjects(v2, Object, WaitAll, WrUserRequest, 0, 0, &Timeout, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v35 != STATUS_TIMEOUT )
      {
        break;
      }
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v38 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v38 = 0;
      }
      v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v38,
          v39,
          *(void **)(v40 + 70528),
          2u,
          0x14u,
          0x10u,
          (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
      }
      v41 = W32GetUserSessionState(v37, v36);
      *(_DWORD *)(v41 + 70304) |= 0x800000u;
      if ( v58 == 1 && *(_QWORD *)(v6 + 16) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v42 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v42 = 0;
        }
        v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v42,
            v43,
            *(void **)(v44 + 70528),
            2u,
            0x14u,
            0x11u,
            (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
        }
        IPostQuitMessage(*(_QWORD *)(v6 + 16), 0);
      }
      if ( v30 == 1 && *(_QWORD *)(v12 + 16) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v45 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v45 = 0;
        }
        v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v45,
            v46,
            *(void **)(v47 + 70528),
            2u,
            0x14u,
            0x12u,
            (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
        }
        IPostQuitMessage(*(_QWORD *)(v12 + 16), 0);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v51 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v51 = 0;
    }
    v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v51 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v51,
        v52,
        *(void **)(v53 + 70528),
        4u,
        0x14u,
        0x13u,
        (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
    }
    v54 = Object;
    v55 = v2;
    do
    {
      ObfDereferenceObject(*v54++);
      --v55;
    }
    while ( v55 );
  }
  v56 = W32GetUserSessionState(v23, v10);
  *(_DWORD *)(v56 + 70304) |= 0x800u;
}
