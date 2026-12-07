/*
 * XREFs of ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     BuildHwndList
 *     DesktopWindowFromDesktop
 *     FreeHwndList
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall CRecalcProp::s_xxxProcessRecalcSignal(unsigned int a1, HWND a2, __int64 a3, __int64 a4)
{
  char v4; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagTHREADINFO *v10; // r15
  WPP_TRACE_CONTROL_BLOCK *v11; // rdx
  char v12; // bl
  char v13; // r13
  __int64 v14; // rax
  __int64 v15; // rdx
  struct tagBWL *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  struct tagBWL *v19; // r15
  bool v20; // zf
  HWND *v21; // rdi
  BOOL v22; // esi
  HWND v23; // rax
  char v24; // bl
  char v25; // di
  const char *v26; // r15
  __int64 UserSessionState; // rax
  char v28; // di
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // [rsp+50h] [rbp-30h] BYREF
  char v32; // [rsp+58h] [rbp-28h]
  __int64 v33; // [rsp+5Ch] [rbp-24h]
  __int64 v34; // [rsp+68h] [rbp-18h]
  int v35; // [rsp+70h] [rbp-10h]
  struct tagTHREADINFO *v36; // [rsp+C0h] [rbp+40h]

  v4 = 0;
  if ( a1 )
  {
    if ( a1 - 1 < 2 )
    {
      v10 = PtiCurrent();
      v36 = v10;
      v11 = WPP_GLOBAL_Control;
      v12 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v7 = WPP_GLOBAL_Control->Flags[0], (v7 & 0x40) == 0)
        || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v13 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 1;
      }
      if ( v13 || v4 )
      {
        if ( a1 == 1 )
        {
          v26 = "thread";
        }
        else
        {
          v26 = "thread deferred";
          if ( a1 != 2 )
          {
            v26 = "UNKNOWN";
          }
        }
        UserSessionState = W32GetUserSessionState(v7, WPP_GLOBAL_Control, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v13,
          v4,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0x46u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v26);
        v10 = v36;
      }
      *((_QWORD *)v10 + 170) &= ~0x4000000000uLL;
      ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x20, (__int64)v11);
      v14 = DesktopWindowFromDesktop(*((_QWORD *)v10 + 61));
      v16 = BuildHwndList(*(struct tagWND **)(v14 + 112), v15, (__int64)v10, 1LL);
      v19 = v16;
      if ( v16 )
      {
        v20 = a1 == 1;
        v21 = (HWND *)((char *)v16 + 32);
        v22 = !v20;
        while ( 1 )
        {
          v23 = *v21;
          if ( *v21 == (HWND)1 )
          {
            break;
          }
          v32 = 0;
          v34 = 0LL;
          v31 = 0LL;
          v33 = 0LL;
          v35 = v22;
          CRecalcProp::s_xxxProcessTopologyChange(v23, (struct CRecalcContext *)&v31);
          ++v21;
        }
        FreeHwndList(v19, 0LL, v17, v18);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v12 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v17, v18);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v12,
            v28,
            *(void **)(v29 + 70528),
            2u,
            7u,
            0x47u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
      }
    }
  }
  else
  {
    v24 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v25 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v24 = 0;
    }
    if ( v25 || v24 )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a1, a4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v25,
        v24,
        *(void **)(v30 + 70528),
        5u,
        7u,
        0x45u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        a2);
    }
    v31 = 0LL;
    v32 = 0;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 2;
    CRecalcProp::s_xxxProcessTopologyChange(a2, (struct CRecalcContext *)&v31);
  }
}
