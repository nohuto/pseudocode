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

void __fastcall UpdateWindowMonitorAndDpiInfoHelper(struct tagWND *a1, struct tagMONITOR *a2)
{
  _DWORD *v2; // rax
  _DWORD *v5; // rcx
  __int64 v6; // r13
  char v7; // r12
  char v8; // bp
  char *v9; // r14
  __int64 v10; // rdi
  int v11; // ebx
  __int64 UserSessionState; // rax
  char *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // rax
  char v17; // bp
  char v18; // di
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax

  v2 = (_DWORD *)*((_QWORD *)a1 + 36);
  if ( v2 )
  {
    --*v2;
    v5 = (_DWORD *)*((_QWORD *)a1 + 36);
    if ( !*v5 )
    {
      Win32FreePool(v5);
    }
    *((_QWORD *)a1 + 36) = 0LL;
  }
  if ( a2 )
  {
    v6 = *(_QWORD *)a2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v7 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v8 = 0;
    }
    if ( v7 || v8 )
    {
      v10 = *(_QWORD *)a1;
      v9 = (char *)a2 + 40;
      v11 = *(unsigned __int16 *)(*((_QWORD *)a2 + 5) + 60LL);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0xAu,
        &WPP_c7bfb566737f33b6096b02c50a7f76f8_Traceguids,
        v10,
        v11);
    }
    else
    {
      v9 = (char *)a2 + 40;
    }
    v13 = v9;
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
        {
          v14 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v14 + 288) & 0x4000000F) == 0x40000000 )
          {
            v15 = *(unsigned __int16 *)(*(_QWORD *)v9 + 60LL);
            if ( *(_WORD *)(v14 + 284) != (_WORD)v15 )
            {
              GreNotifyHwndDpiDirty(*(_QWORD *)a1, v15);
              v13 = (char *)a2 + 40;
            }
          }
        }
      }
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL) = v6;
    v16 = (_DWORD *)*((_QWORD *)a2 + 16);
    *((_QWORD *)a1 + 36) = v16;
    ++*v16;
    *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL) = *(_WORD *)(*(_QWORD *)v13 + 60LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v18 = 0;
    }
    if ( v17 || v18 )
    {
      v19 = *(_QWORD *)a1;
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v20 + 70528),
        5u,
        4u,
        0xBu,
        &WPP_c7bfb566737f33b6096b02c50a7f76f8_Traceguids,
        v19);
    }
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
        {
          v21 = *((_QWORD *)a1 + 5);
          if ( (*(_DWORD *)(v21 + 288) & 0x4000000F) == 0x40000000 )
          {
            if ( *(_WORD *)(v21 + 284) )
            {
              GreNotifyHwndDpiDirty(*(_QWORD *)a1, 0LL);
            }
          }
        }
      }
    }
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL) = 0LL;
    v22 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 36) = 0LL;
    *(_WORD *)(v22 + 284) = 0;
  }
}
