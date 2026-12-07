/*
 * XREFs of ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 * Callers:
 *     xxxNotifyMonitorChanged
 * Callees:
 *     ?xxxSendDpiChangedMessageToChildWindow@@YAHPEAUHWND__@@H@Z
 *     ?xxxSendDpiChangedMessageToTopLevelWindow@@YAHPEAUtagWND@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     GetRect
 *     ScaleDPIRect
 *     WPP_RECORDER_AND_TRACE_SF_qddddddd
 *     xxxAppAdjustDpiCandidateRect
 */

bool __fastcall xxxSendDpiChangedMsgs(struct tagWND *a1, struct tagRECT *a2, struct tagBWL *a3, unsigned __int16 a4)
{
  __int64 v5; // r9
  int v8; // r15d
  int v9; // esi
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagRECT *v13; // r10
  unsigned __int16 v14; // dx
  __int64 v15; // rbx
  char v16; // al
  char v17; // r12
  __int64 v18; // rsi
  int v19; // edi
  __int64 UserSessionState; // rax
  HWND *i; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // ebx
  HWND *j; // rbx
  char v28; // [rsp+80h] [rbp-19h]
  char v29; // [rsp+81h] [rbp-18h]
  char v30; // [rsp+82h] [rbp-17h]
  struct tagRECT v31; // [rsp+88h] [rbp-11h] BYREF
  struct tagRECT v32; // [rsp+98h] [rbp-1h] BYREF

  v5 = *((_QWORD *)a1 + 5);
  v8 = 0;
  v9 = 0;
  if ( (*(_BYTE *)(v5 + 288) & 0xF) == 3 )
  {
    v28 = 1;
  }
  else
  {
    v28 = 0;
    if ( *(_WORD *)(v5 + 286) )
    {
      return 0;
    }
    v10 = *((_DWORD *)a1 + 95);
    if ( (v10 & 0x40000) == 0 )
    {
      return 0;
    }
    *((_DWORD *)a1 + 95) = v10 & 0xFFFBFFFF;
  }
  v32 = 0LL;
  if ( IsTopLevelWindow((__int64)a1) )
  {
    v29 = 1;
    if ( (*(_BYTE *)(v12 + 31) & 1) != 0 )
    {
      GetRect(a1, (__int64)&v32, 66);
    }
    else if ( v13 )
    {
      v32 = *v13;
    }
    else
    {
      GetRect(a1, (__int64)&v32, 66);
      if ( a4 )
      {
        v14 = *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL);
        if ( a4 != v14 )
        {
          v15 = *(_QWORD *)&v32.left;
          v31 = v32;
          if ( !(unsigned int)xxxAppAdjustDpiCandidateRect(a1, v14, &v31, &v32) )
          {
            ScaleDPIRect(&v32, (__m128i *)&v32, *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL), a4, v15, *(__int64 *)&v32.left);
          }
        }
      }
    }
  }
  else
  {
    v29 = 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  v30 = v16;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v17 = 0;
  }
  if ( v16 || v17 )
  {
    v18 = *(_QWORD *)a1;
    v19 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 284LL);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_qddddddd(
      WPP_GLOBAL_Control->Logger,
      v30,
      v17,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v18,
      v19,
      v32.left,
      v32.top,
      v32.right,
      v32.bottom,
      v32.right - v32.left,
      v32.bottom - v32.top);
    v9 = 0;
  }
  if ( a1 && ((*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2 || v28) )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x100000) != 0 || v28 )
    {
      if ( a3 || (a3 = BuildHwndList(a1, 1LL, 0LL, 1LL), v9 = 1, a3) )
      {
        for ( i = (HWND *)*((_QWORD *)a3 + 1); --i > (HWND *)a3 + 4; v8 |= xxxSendDpiChangedMessageToChildWindow(*i, 1) )
        {
          ;
        }
        if ( v29 )
        {
          v8 |= xxxSendDpiChangedMessageToTopLevelWindow(a1, &v32);
        }
        else
        {
          v25 = v8 | xxxSendDpiChangedMessageToChildWindow(*(HWND *)a1, 1);
          v8 = v25 | xxxSendDpiChangedMessageToChildWindow(*(HWND *)a1, 0);
        }
        for ( j = (HWND *)((char *)a3 + 40); (unsigned __int64)j < *((_QWORD *)a3 + 1); ++j )
        {
          v8 |= xxxSendDpiChangedMessageToChildWindow(*j, 0);
        }
        if ( v9 )
        {
          FreeHwndList(a3, v22, v23, v24);
        }
      }
    }
    else if ( v29 )
    {
      v8 = xxxSendDpiChangedMessageToTopLevelWindow(a1, &v32);
    }
  }
  return v8 != 0;
}
