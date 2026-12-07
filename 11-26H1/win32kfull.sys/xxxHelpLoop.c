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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  int WindowBorders; // eax
  _DWORD *v11; // r8
  LONG v12; // ecx
  int v13; // edx
  LONG v14; // ecx
  int v15; // edx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  struct tagCURSOR **v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  struct tagWND *v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  struct tagWND *v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  struct tagWND *Parent; // rsi
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  unsigned __int64 v49; // [rsp+28h] [rbp-49h]
  RECT rc; // [rsp+38h] [rbp-39h] BYREF
  struct tagMSG v51; // [rsp+48h] [rbp-29h] BYREF
  __int128 v52; // [rsp+78h] [rbp+7h] BYREF
  POINT pt; // [rsp+88h] [rbp+17h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp+1Fh] BYREF
  ULONG_PTR v55[2]; // [rsp+A0h] [rbp+2Fh] BYREF

  memset(&v51, 0, sizeof(v51));
  v2 = PtiCurrent();
  pt = 0LL;
  v52 = 0LL;
  xxxWindowEvent(0xCu, (__int64 *)a1, 0, 0, 0);
  UserSessionState = W32GetUserSessionState(v4, v3, v5, v6);
  zzzSetCursor(*(struct tagCURSOR **)(UserSessionState + 29672), v8);
  xxxCapture(v2, a1, 4LL, v9);
  WindowBorders = GetWindowBorders(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL));
  v11 = (_DWORD *)*((_QWORD *)a1 + 5);
  v12 = v11[24] - WindowBorders;
  rc.left = WindowBorders + v11[22];
  v13 = v11[23];
  rc.right = v12;
  v14 = v11[25] - WindowBorders;
  rc.top = WindowBorders + v13;
  rc.bottom = v14;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *(struct tagWND **)(*((_QWORD *)v2 + 58) + 128LL) != a1 )
      {
        goto LABEL_32;
      }
      LODWORD(v49) = 2;
      if ( (unsigned int)xxxInternalGetMessage((__int64)&v51, v49, 0) )
      {
        break;
      }
      xxxWaitMessageEx(15615LL, 0LL, 0LL);
    }
    if ( v51.message == 161 )
    {
      goto LABEL_32;
    }
    if ( v51.message == 513 )
    {
      if ( !PtInRect(&rc, v51.pt) )
      {
        goto LABEL_32;
      }
      v22 = xxxWindowHitTest((__int64)a1, v51.pt, 0LL, 0);
      v23 = (struct tagWND *)ValidateHwnd(v22);
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&rc, (__int64)v23);
      if ( (unsigned int)IsHelpParent(v23, v24, v25, v26) )
      {
        pt = v51.pt;
        v52 = (unsigned __int64)v23;
        xxxInternalEnumWindow(v23, (__int64 (__fastcall *)(__int64, __int64))EnumPwndDlgChildProc, (__int64)&v52, 1u);
        v23 = (struct tagWND *)*((_QWORD *)&v52 + 1);
      }
      v28 = 0LL;
      if ( v23 != a1 )
      {
        v28 = v23;
      }
      if ( !v28 && (!*(_DWORD *)(*((_QWORD *)a1 + 5) + 280LL) || (v28 = a1) == 0LL) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v27);
        goto LABEL_32;
      }
      Win32HM_LockIntoThread<0>((__int64)v2, (__int64)v28, BugCheckParameter3);
      v33 = W32GetUserSessionState(v30, v29, v31, v32);
      zzzSetCursor(*(struct tagCURSOR **)(v33 + 23048), v34);
      xxxReleaseCapture();
      xxxRedrawTitle((HWND)a1, 4096LL, v35, v36);
      SetOrClrWF(0, a1, 0x580u, 1);
      LODWORD(v49) = 1;
      xxxInternalGetMessage((__int64)&v51, v49, 1);
      xxxWindowEvent(0x800Au, (__int64 *)a1, 0xFFFFFFFE, 4u, 0);
      xxxWindowEvent(0xDu, (__int64 *)a1, 0, 0, 0);
      if ( (*(_BYTE *)(*((_QWORD *)v28 + 5) + 31LL) & 8) != 0 )
      {
        Parent = (struct tagWND *)GetParent(v28);
        if ( !Parent )
        {
LABEL_28:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v37);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v39);
          return;
        }
      }
      else
      {
        Parent = v28;
      }
      Win32HM_LockIntoThread<0>((__int64)v2, (__int64)Parent, v55);
      GetContextHelpId((__int64)v28);
      xxxSendHelpMessage(Parent);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v55, v40);
      goto LABEL_28;
    }
    if ( v51.message - 516 <= 7 )
    {
      v15 = 137;
      if ( _bittest(&v15, v51.message - 516) )
      {
        goto LABEL_32;
      }
    }
    if ( v51.message != 512 )
    {
      break;
    }
    if ( PtInRect(&rc, v51.pt) )
    {
      v20 = (struct tagCURSOR **)(W32GetUserSessionState(v17, v16, v18, v19) + 29672);
    }
    else
    {
      v20 = (struct tagCURSOR **)(W32GetUserSessionState(v17, v16, v18, v19) + 23048);
    }
    zzzSetCursor(*v20, v21);
LABEL_16:
    LODWORD(v49) = 1;
    xxxInternalGetMessage((__int64)&v51, v49, 1);
    xxxTranslateMessage((__int64)&v51, 0);
    xxxDispatchMessage(&v51);
  }
  if ( v51.message != 256 || v51.wParam != 27 )
  {
    goto LABEL_16;
  }
  LODWORD(v49) = 1;
  xxxInternalGetMessage((__int64)&v51, v49, 1);
LABEL_32:
  xxxReleaseCapture();
  v45 = W32GetUserSessionState(v42, v41, v43, v44);
  zzzSetCursor(*(struct tagCURSOR **)(v45 + 23048), v46);
  xxxRedrawTitle((HWND)a1, 4096LL, v47, v48);
  SetOrClrWF(0, a1, 0x580u, 1);
  xxxWindowEvent(0x800Au, (__int64 *)a1, 0xFFFFFFFE, 4u, 0);
  xxxWindowEvent(0xDu, (__int64 *)a1, 0, 0, 0);
}
