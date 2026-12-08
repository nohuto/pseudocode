/*
 * XREFs of xxxHelpLoop
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsHelpParent@@YAHPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetParent
 *     GetContextHelpId
 *     GetWindowBorders
 *     PtInRect
 *     SetOrClrWF
 *     xxxDispatchMessage
 *     xxxInternalEnumWindow
 *     xxxInternalGetMessage
 *     xxxRedrawTitle
 *     xxxReleaseCapture
 *     xxxSendHelpMessage
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 *     xxxWindowEvent
 */

void __fastcall xxxHelpLoop(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  int WindowBorders; // eax
  _DWORD *v8; // r8
  LONG v9; // ecx
  int v10; // edx
  LONG v11; // ecx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagCURSOR **v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  struct tagWND *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rdx
  struct tagWND *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  struct tagWND *Parent; // rsi
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  unsigned __int64 v34; // [rsp+28h] [rbp-49h]
  RECT rc; // [rsp+38h] [rbp-39h] BYREF
  struct tagMSG v36; // [rsp+48h] [rbp-29h] BYREF
  __int128 v37; // [rsp+78h] [rbp+7h] BYREF
  POINT pt; // [rsp+88h] [rbp+17h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp+1Fh] BYREF
  ULONG_PTR v40[2]; // [rsp+A0h] [rbp+2Fh] BYREF

  memset(&v36, 0, sizeof(v36));
  v2 = PtiCurrent();
  pt = 0LL;
  v37 = 0LL;
  xxxWindowEvent(0xCu, (__int64 *)a1, 0, 0, 0);
  UserSessionState = W32GetUserSessionState(v4, v3);
  zzzSetCursor(*(struct tagCURSOR **)(UserSessionState + 29672), v6);
  xxxCapture(v2, a1, 4);
  WindowBorders = GetWindowBorders(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL));
  v8 = (_DWORD *)*((_QWORD *)a1 + 5);
  v9 = v8[24] - WindowBorders;
  rc.left = WindowBorders + v8[22];
  v10 = v8[23];
  rc.right = v9;
  v11 = v8[25] - WindowBorders;
  rc.top = WindowBorders + v10;
  rc.bottom = v11;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *(struct tagWND **)(*((_QWORD *)v2 + 58) + 128LL) != a1 )
      {
        goto LABEL_32;
      }
      LODWORD(v34) = 2;
      if ( (unsigned int)xxxInternalGetMessage((__int64)&v36, v34, 0) )
      {
        break;
      }
      xxxWaitMessageEx(15615LL, 0LL, 0LL);
    }
    if ( v36.message == 161 )
    {
      goto LABEL_32;
    }
    if ( v36.message == 513 )
    {
      if ( !PtInRect(&rc, v36.pt) )
      {
        goto LABEL_32;
      }
      v17 = xxxWindowHitTest((__int64)a1, v36.pt, 0LL, 0);
      v18 = (struct tagWND *)ValidateHwnd(v17);
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&rc, (__int64)v18);
      if ( (unsigned int)IsHelpParent(v18, v19) )
      {
        pt = v36.pt;
        v37 = (unsigned __int64)v18;
        xxxInternalEnumWindow(v18, (__int64 (__fastcall *)(__int64, __int64))EnumPwndDlgChildProc, (__int64)&v37, 1u);
        v18 = (struct tagWND *)*((_QWORD *)&v37 + 1);
      }
      v21 = 0LL;
      if ( v18 != a1 )
      {
        v21 = v18;
      }
      if ( !v21 && (!*(_DWORD *)(*((_QWORD *)a1 + 5) + 280LL) || (v21 = a1) == 0LL) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v20);
        goto LABEL_32;
      }
      Win32HM_LockIntoThread<0>((__int64)v2, (__int64)v21, BugCheckParameter3);
      v24 = W32GetUserSessionState(v23, v22);
      zzzSetCursor(*(struct tagCURSOR **)(v24 + 23048), v25);
      xxxReleaseCapture();
      xxxRedrawTitle((HWND)a1, 4096LL);
      SetOrClrWF(0, a1, 0x580u, 1);
      LODWORD(v34) = 1;
      xxxInternalGetMessage((__int64)&v36, v34, 1);
      xxxWindowEvent(0x800Au, (__int64 *)a1, -2, 4, 0);
      xxxWindowEvent(0xDu, (__int64 *)a1, 0, 0, 0);
      if ( (*(_BYTE *)(*((_QWORD *)v21 + 5) + 31LL) & 8) != 0 )
      {
        Parent = (struct tagWND *)GetParent(v21);
        if ( !Parent )
        {
LABEL_28:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v28);
          return;
        }
      }
      else
      {
        Parent = v21;
      }
      Win32HM_LockIntoThread<0>((__int64)v2, (__int64)Parent, v40);
      GetContextHelpId((__int64)v21);
      xxxSendHelpMessage(Parent);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v29);
      goto LABEL_28;
    }
    if ( v36.message - 516 <= 7 )
    {
      v12 = 137;
      if ( _bittest(&v12, v36.message - 516) )
      {
        goto LABEL_32;
      }
    }
    if ( v36.message != 512 )
    {
      break;
    }
    if ( PtInRect(&rc, v36.pt) )
    {
      v15 = (struct tagCURSOR **)(W32GetUserSessionState(v14, v13) + 29672);
    }
    else
    {
      v15 = (struct tagCURSOR **)(W32GetUserSessionState(v14, v13) + 23048);
    }
    zzzSetCursor(*v15, v16);
LABEL_16:
    LODWORD(v34) = 1;
    xxxInternalGetMessage((__int64)&v36, v34, 1);
    xxxTranslateMessage((__int64)&v36, 0);
    xxxDispatchMessage(&v36);
  }
  if ( v36.message != 256 || v36.wParam != 27 )
  {
    goto LABEL_16;
  }
  LODWORD(v34) = 1;
  xxxInternalGetMessage((__int64)&v36, v34, 1);
LABEL_32:
  xxxReleaseCapture();
  v32 = W32GetUserSessionState(v31, v30);
  zzzSetCursor(*(struct tagCURSOR **)(v32 + 23048), v33);
  xxxRedrawTitle((HWND)a1, 4096LL);
  SetOrClrWF(0, a1, 0x580u, 1);
  xxxWindowEvent(0x800Au, (__int64 *)a1, -2, 4, 0);
  xxxWindowEvent(0xDu, (__int64 *)a1, 0, 0, 0);
}
