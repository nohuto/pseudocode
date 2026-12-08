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
  __int64 v11; // r9
  struct tagRECT *v12; // r10
  unsigned __int16 v13; // dx
  __int64 v14; // rbx
  char v15; // al
  char v16; // r12
  __int64 v17; // rsi
  int v18; // edi
  __int64 UserSessionState; // rax
  HWND *i; // rbx
  __int64 v21; // rdx
  int v22; // ebx
  HWND *j; // rbx
  char v25; // [rsp+80h] [rbp-19h]
  char v26; // [rsp+81h] [rbp-18h]
  char v27; // [rsp+82h] [rbp-17h]
  struct tagRECT v28; // [rsp+88h] [rbp-11h] BYREF
  struct tagRECT v29; // [rsp+98h] [rbp-1h] BYREF

  v5 = *((_QWORD *)a1 + 5);
  v8 = 0;
  v9 = 0;
  if ( (*(_BYTE *)(v5 + 288) & 0xF) == 3 )
  {
    v25 = 1;
  }
  else
  {
    v25 = 0;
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
  v29 = 0LL;
  if ( IsTopLevelWindow((__int64)a1) )
  {
    v26 = 1;
    if ( (*(_BYTE *)(v11 + 31) & 1) != 0 )
    {
      GetRect(a1, (__int64)&v29, 66);
    }
    else if ( v12 )
    {
      v29 = *v12;
    }
    else
    {
      GetRect(a1, (__int64)&v29, 66);
      if ( a4 )
      {
        v13 = *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL);
        if ( a4 != v13 )
        {
          v14 = *(_QWORD *)&v29.left;
          v28 = v29;
          if ( !(unsigned int)xxxAppAdjustDpiCandidateRect(a1, v13, &v28, &v29) )
          {
            ScaleDPIRect(&v29, (__m128i *)&v29, *(_WORD *)(*((_QWORD *)a1 + 5) + 284LL), a4, v14, *(__int64 *)&v29.left);
          }
        }
      }
    }
  }
  else
  {
    v26 = 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  v27 = v15;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v16 = 0;
  }
  if ( v15 || v16 )
  {
    v17 = *(_QWORD *)a1;
    v18 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 284LL);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qddddddd(
      WPP_GLOBAL_Control->Logger,
      v27,
      v16,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x14u,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v17,
      v18,
      v29.left,
      v29.top,
      v29.right,
      v29.bottom,
      v29.right - v29.left,
      v29.bottom - v29.top);
    v9 = 0;
  }
  if ( a1 && ((*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 2 || v25) )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x100000) != 0 || v25 )
    {
      if ( a3 || (a3 = BuildHwndList(a1, 1LL, 0LL, 1), v9 = 1, a3) )
      {
        for ( i = (HWND *)*((_QWORD *)a3 + 1); --i > (HWND *)a3 + 4; v8 |= xxxSendDpiChangedMessageToChildWindow(*i, 1) )
        {
          ;
        }
        if ( v26 )
        {
          v8 |= xxxSendDpiChangedMessageToTopLevelWindow(a1, &v29);
        }
        else
        {
          v22 = v8 | xxxSendDpiChangedMessageToChildWindow(*(HWND *)a1, 1);
          v8 = v22 | xxxSendDpiChangedMessageToChildWindow(*(HWND *)a1, 0);
        }
        for ( j = (HWND *)((char *)a3 + 40); (unsigned __int64)j < *((_QWORD *)a3 + 1); ++j )
        {
          v8 |= xxxSendDpiChangedMessageToChildWindow(*j, 0);
        }
        if ( v9 )
        {
          FreeHwndList(a3, v21);
        }
      }
    }
    else if ( v26 )
    {
      v8 = xxxSendDpiChangedMessageToTopLevelWindow(a1, &v29);
    }
  }
  return v8 != 0;
}
