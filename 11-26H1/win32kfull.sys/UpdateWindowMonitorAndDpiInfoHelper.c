/*
 * XREFs of ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     UpdateWindowMonitor
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GreNotifyHwndDpiDirty
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall UpdateWindowMonitorAndDpiInfoHelper(struct tagWND *a1, struct tagMONITOR *a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rax
  _DWORD *v7; // rcx
  __int64 v8; // r13
  char v9; // r12
  char v10; // bp
  char *v11; // r14
  __int64 v12; // rdi
  int v13; // ebx
  __int64 UserSessionState; // rax
  char *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdx
  _DWORD *v18; // rax
  char v19; // bp
  char v20; // di
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax

  v4 = (_DWORD *)*((_QWORD *)a1 + 36);
  if ( v4 )
  {
    --*v4;
    v7 = (_DWORD *)*((_QWORD *)a1 + 36);
    if ( !*v7 )
    {
      Win32FreePool(v7);
    }
    *((_QWORD *)a1 + 36) = 0LL;
  }
  if ( a2 )
  {
    v8 = *(_QWORD *)a2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v10 = 0;
    }
    if ( v9 || v10 )
    {
      v12 = *(_QWORD *)a1;
      v11 = (char *)a2 + 40;
      v13 = *(unsigned __int16 *)(*((_QWORD *)a2 + 5) + 60LL);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0xAu,
        &WPP_c7bfb566737f33b6096b02c50a7f76f8_Traceguids,
        v12,
        v13);
    }
    else
    {
      v11 = (char *)a2 + 40;
    }
    v15 = v11;
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
        {
          v16 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v16 + 288) & 0x4000000F) == 0x40000000 )
          {
            v17 = *(unsigned __int16 *)(*(_QWORD *)v11 + 60LL);
            if ( *(_WORD *)(v16 + 284) != (_WORD)v17 )
            {
              GreNotifyHwndDpiDirty(*(_QWORD *)a1, v17);
              v15 = (char *)a2 + 40;
            }
          }
        }
      }
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL) = v8;
    v18 = (_DWORD *)*((_QWORD *)a2 + 16);
    *((_QWORD *)a1 + 36) = v18;
    ++*v18;
    *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL) = *(_WORD *)(*(_QWORD *)v15 + 60LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( v19 || v20 )
    {
      v21 = *(_QWORD *)a1;
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v22 + 70528),
        5u,
        4u,
        0xBu,
        &WPP_c7bfb566737f33b6096b02c50a7f76f8_Traceguids,
        v21);
    }
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
        {
          v23 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v23 + 288) & 0x4000000F) == 0x40000000 )
          {
            if ( *(_WORD *)(v23 + 284) )
            {
              GreNotifyHwndDpiDirty(*(_QWORD *)a1, 0LL);
            }
          }
        }
      }
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL) = 0LL;
    v24 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 36) = 0LL;
    *(_WORD *)(v24 + 284) = 0;
  }
}
