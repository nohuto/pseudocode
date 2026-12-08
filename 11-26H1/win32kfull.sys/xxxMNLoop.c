/*
 * XREFs of xxxMNLoop
 * Callers:
 *     xxxMNKeyFilter
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetMenuState
 *     _IsChild
 *     _PostMessage
 *     FindNCHit
 *     IsShellFrameHangResilient
 *     MNFlushDestroyedPopups
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     xxxCallMsgFilter
 *     xxxDispatchMessage
 *     xxxEndMenuLoop
 *     xxxGetSysMenuPtr
 *     xxxHandleMenuMessages
 *     xxxInternalGetMessage
 *     xxxMNReleaseCapture
 *     xxxMNStartMenu
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 */

__int64 __fastcall xxxMNLoop(__int64 **a1, __int64 a2, LPARAM a3, int a4)
{
  int v8; // r12d
  struct tagTHREADINFO *v9; // r14
  UINT message; // eax
  int v11; // ebx
  __int64 v12; // rbx
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // r15
  struct tagTHREADINFO *v15; // rax
  void **v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  SHORT KeyState; // ax
  _DWORD *v26; // rcx
  unsigned __int64 v27; // r8
  __int64 v28; // rdx
  UINT v29; // eax
  __int64 *v30; // rax
  __int64 UserSessionState; // rax
  struct tagWND *v32; // rbx
  __int64 v33; // rdx
  __int64 SysMenuPtr; // rax
  _QWORD *v35; // rcx
  __int64 v36; // rdx
  unsigned __int64 v37; // [rsp+28h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v39[2]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD *v40; // [rsp+58h] [rbp-9h]
  tagMSG v41; // [rsp+60h] [rbp-1h] BYREF
  int v42; // [rsp+D0h] [rbp+6Fh] BYREF

  *(_DWORD *)(a2 + 8) |= 4u;
  *(_OWORD *)&v41.hwnd = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  memset(&v41.wParam, 0, 32);
  v8 = 1;
  v9 = PtiCurrent();
  *(_DWORD *)(a2 + 12) = *((_DWORD *)v9 + 197);
  *(_DWORD *)(a2 + 16) = *((_DWORD *)v9 + 198);
  *(_DWORD *)(*((_QWORD *)v9 + 58) + 556LL) &= ~0x40u;
  if ( (*(_DWORD *)(a2 + 8) & 1) == 0 )
  {
    KeyState = _GetKeyState(((*(_DWORD *)**a1 & 0x40) != 0) + 1);
    v26 = (_DWORD *)**a1;
    if ( KeyState < 0 )
    {
      if ( (*v26 & 8) != 0 || xxxMNStartMenu((__int64)a1, a2, -1) )
      {
        if ( (*(_DWORD *)**a1 & 0x40) != 0 )
        {
          v41.wParam = 2LL;
          v29 = a4 != 0 ? 518 : 516;
        }
        else
        {
          v41.wParam = 1LL;
          v29 = a4 != 0 ? 515 : 513;
        }
        v41.message = v29;
        v30 = *a1;
        v41.lParam = a3;
        if ( *(_QWORD *)(*v30 + 16) )
        {
          v41.hwnd = **(HWND **)(**a1 + 16);
        }
        else
        {
          v41.hwnd = 0LL;
        }
        xxxHandleMenuMessages(&v41, a2, a1);
        goto LABEL_2;
      }
    }
    else if ( (*v26 & 0x800) == 0 && *(_QWORD *)(**a1 + 8) )
    {
      Win32HM_LockIntoThread<0>((__int64)v9, *(_QWORD *)(**a1 + 8), BugCheckParameter3);
      if ( (*(_DWORD *)**a1 & 8) == 0 || (v27 = 1LL, (*(_DWORD *)**a1 & 4) != 0) )
      {
        v27 = 0LL;
      }
      xxxSendNotifyMessage(*(struct tagWND **)(**a1 + 8), 0x212u, v27, 0LL, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v28);
    }
LABEL_53:
    *(_DWORD *)(a2 + 8) &= 0xFFFFFEFB;
    xxxEndMenuLoop(a2, **a1);
    xxxMNReleaseCapture(a2);
    LODWORD(v37) = 2;
    xxxInternalGetMessage(&v41, 0LL, 0x200u, 0x200u, v37, 0);
    return *(unsigned int *)(a2 + 24);
  }
LABEL_2:
  if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
        {
          goto LABEL_53;
        }
        LODWORD(v37) = 2;
        if ( (unsigned int)xxxInternalGetMessage(&v41, 0LL, 0, 0, v37, 0) )
        {
          break;
        }
LABEL_28:
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
        {
          goto LABEL_53;
        }
        if ( (*(_DWORD *)**a1 & 0x20000) != 0 )
        {
          MNFlushDestroyedPopups((_DWORD *)**a1);
          *(_DWORD *)**a1 &= ~0x20000u;
        }
        if ( v8 )
        {
          if ( *(_QWORD *)(**a1 + 8) )
          {
            Win32HM_LockIntoThread<0>((__int64)v9, *(_QWORD *)(**a1 + 8), BugCheckParameter3);
            if ( *(_QWORD *)(**a1 + 56) )
            {
              v16 = **(void ****)(**a1 + 56);
            }
            else
            {
              v16 = 0LL;
            }
            xxxSendMessage(*(_SLIST_HEADER ***)(**a1 + 8), 289LL, 2uLL, v16);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
          }
          v8 = 0;
        }
        else
        {
          v12 = *(_QWORD *)(a2 + 96);
          v13 = PtiCurrent();
          v42 = 0;
          v14 = v13;
          xxxWaitMessageEx(15615LL, v12 != 0, (enum SLEEP_STATUS *)&v42);
          if ( (unsigned int)IsShellFrameHangResilient((__int64)v14) && v42 )
          {
            v15 = SlowAppThreadInShellFrame(v14, 0LL, 0LL, 1);
            if ( v15 )
            {
              TryDetachShellFrame((__int64)v14, (__int64)v15, v42 == 2, 0);
            }
          }
        }
      }
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
      {
        goto LABEL_53;
      }
      if ( (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_53;
      }
      if ( (*(_DWORD *)**a1 & 8) == 0 )
      {
        v20 = *(_QWORD *)(*((_QWORD *)v9 + 58) + 144LL);
        if ( v20 != *(_QWORD *)(**a1 + 8)
          && (!v20 || !(unsigned int)IsChild(*(_QWORD *)(*((_QWORD *)v9 + 58) + 144LL), *(_QWORD *)(**a1 + 8))) )
        {
          goto LABEL_53;
        }
      }
      if ( (*(_DWORD *)**a1 & 1) != 0 )
      {
        message = v41.message;
        if ( v41.message != 515 )
        {
          goto LABEL_10;
        }
        if ( !*(_QWORD *)(**a1 + 8) )
        {
          goto LABEL_14;
        }
        if ( (unsigned int)FindNCHit(*(_QWORD *)(**a1 + 8), v41.lParam) == 2 )
        {
          SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v39, v18);
          LODWORD(v37) = 1;
          xxxInternalGetMessage(&v41, 0LL, v41.message, v41.message, v37, 0);
          if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
          {
            goto LABEL_81;
          }
          if ( *(_QWORD *)(**a1 + 8) )
          {
            v32 = *(struct tagWND **)(**a1 + 8);
            Win32HM_LockIntoThread<0>((__int64)v9, (__int64)v32, BugCheckParameter3);
            SysMenuPtr = xxxGetSysMenuPtr(v32, v33);
            v40 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v39, SysMenuPtr);
            v35 = v40;
            if ( !v40 )
            {
              v35 = *(_QWORD **)v39[0];
            }
            if ( (GetMenuState(v35, 61728LL) & 3) == 0 )
            {
              PostMessage(v32, 0x112u, 61728LL, 0LL);
            }
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v36);
LABEL_81:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v39, v19);
            goto LABEL_53;
          }
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v39, v19);
        }
      }
      message = v41.message;
LABEL_10:
      if ( message != 513 && message != 516 && message != 161 && message != 164 )
      {
LABEL_14:
        v11 = 0;
        _InterlockedOr((volatile signed __int32 *)v9 + 130, 0x200000u);
        LODWORD(v37) = 1;
        if ( !(unsigned int)xxxInternalGetMessage(&v41, 0LL, v41.message, v41.message, v37, 0)
          && (_InterlockedCompareExchange((volatile signed __int32 *)v9 + 130, 0, 0) & 0x200000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v9 + 130, 0xFFDFFFFF);
          goto LABEL_28;
        }
        _InterlockedAnd((volatile signed __int32 *)v9 + 130, 0xFFDFFFFF);
        goto LABEL_16;
      }
      v11 = 1;
LABEL_16:
      if ( (unsigned int)xxxCallMsgFilter(&v41, 2LL) )
      {
        if ( v11 )
        {
          LODWORD(v37) = 1;
          xxxInternalGetMessage(&v41, 0LL, v41.message, v41.message, v37, 0);
        }
LABEL_25:
        v8 = 1;
      }
      else
      {
        if ( !(unsigned int)xxxHandleMenuMessages(&v41, a2, a1) )
        {
          xxxTranslateMessage(&v41, 0);
          xxxDispatchMessage(&v41);
        }
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0
          || (*(_DWORD *)**a1 & 0x8000) != 0
          || (*(_DWORD *)(*((_QWORD *)v9 + 58) + 556LL) & 0x40) != 0 )
        {
          goto LABEL_53;
        }
        if ( v41.message != 275 )
        {
          if ( v41.message == 280 )
          {
            goto LABEL_28;
          }
          if ( v41.message != 15 )
          {
            goto LABEL_25;
          }
        }
      }
    }
  }
  xxxMNReleaseCapture(a2);
  v24 = *(_DWORD *)(a2 + 8);
  if ( (v24 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 8) = v24 & 0xFDFFFFFF;
    UserSessionState = W32GetUserSessionState(v23, v22);
    --*(_DWORD *)(UserSessionState + 20024);
  }
  return 0LL;
}
