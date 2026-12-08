/*
 * XREFs of xxxDWP_UpdateUIState
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     BuildHwndList
 *     FreeHwndList
 *     GetAppCompatFlags2
 *     HMValidateHandleNoSecure
 *     SetOrClrWF
 *     xxxSendMessage
 *     xxxSendMessageCallback
 */

__int64 __fastcall xxxDWP_UpdateUIState(struct tagWND **a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int16 v5; // bx
  __int64 v6; // rbp
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // ecx
  __int64 UserSessionState; // rbx
  int v14; // r14d
  struct tagBWL *v15; // rax
  __int64 v16; // rdx
  struct tagBWL *v17; // rbp
  _QWORD *i; // rbx
  __int64 v19; // rax
  struct tagWND *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // edi
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v3 = a2;
  v5 = WORD1(a2);
  LOWORD(v6) = a2;
  if ( (a2 & 0xFFF80000LL) != 0 || (unsigned __int16)a2 > 3u || a3 )
  {
    return 0LL;
  }
  if ( (_WORD)a2 == 3 )
  {
    v23 = *(_DWORD **)(W32GetUserSessionState(a1, a2) + 21040);
    if ( (*v23 & 0x80u) != 0 )
    {
      return 0LL;
    }
    v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 21040);
    if ( (*(_DWORD *)(v25 + 7004) & 0x20) != 0
      || *(int *)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 21040) + 7004LL) >= 0
      || (GetAppCompatFlags2(1024LL, v26) & 2) != 0 )
    {
      return 0LL;
    }
    LOBYTE(v5) = 3;
    v6 = (unsigned __int16)(((**(_DWORD **)(W32GetUserSessionState(v28, v27) + 21040) & 0x40) != 0) + 1);
    v3 = v6 | 0x30000;
LABEL_10:
    v10 = (unsigned int)(unsigned __int16)v6 - 1;
    if ( (unsigned __int16)v6 == 1 )
    {
      if ( (v5 & 2) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0xB40u, 1);
      }
      if ( (v5 & 1) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0xB80u, 1);
      }
      if ( (v5 & 4) == 0 )
      {
        goto LABEL_16;
      }
      v12 = 1;
    }
    else
    {
      v10 = (unsigned int)(unsigned __int16)v6 - 2;
      if ( (unsigned __int16)v6 != 2 )
      {
        if ( (unsigned __int16)v6 == 3 )
        {
          v29 = **(_DWORD **)(W32GetUserSessionState(v10, v7) + 21040) & 0x40;
          SetOrClrWF(v29 == 0, (struct tagWND *)a1, 0xB80u, 1);
          SetOrClrWF(v29 == 0, (struct tagWND *)a1, 0xB40u, 1);
          v3 = (v29 != 0) + 196609LL;
        }
        goto LABEL_16;
      }
      if ( (v5 & 2) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xB40u, 1);
      }
      if ( (v5 & 1) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xB80u, 1);
      }
      if ( (v5 & 4) == 0 )
      {
LABEL_16:
        if ( a1[14] )
        {
          UserSessionState = W32GetUserSessionState(v10, v7);
          if ( PtiCurrent() == *(struct tagTHREADINFO **)(UserSessionState + 69840)
            || (v14 = 0, PtiCurrent() == *(struct tagTHREADINFO **)(UserSessionState + 69912)) )
          {
            v14 = 1;
          }
          v15 = BuildHwndList(a1[14], 2LL, 0LL, 1);
          v17 = v15;
          if ( v15 )
          {
            for ( i = (_QWORD *)((char *)v15 + 32); *i != 1LL; ++i )
            {
              v19 = HMValidateHandleNoSecure(*i, 1);
              v20 = (struct tagWND *)v19;
              if ( v19 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v19);
                if ( v14 )
                {
                  xxxSendMessageCallback(v20, 0x128u, 0LL, 0, 0, 1, 0);
                }
                else
                {
                  xxxSendMessage(v20, 296LL, v3, 0LL);
                }
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v21);
              }
            }
            FreeHwndList(v17, v16);
          }
        }
        return 0LL;
      }
      v12 = 0;
    }
    SetOrClrWF(v12, (struct tagWND *)a1, 0xB04u, 1);
    goto LABEL_16;
  }
  v8 = *(_DWORD **)(W32GetUserSessionState(a1, a2) + 21040);
  if ( (*v8 & 0x80u) != 0
    || (v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 21040), (*(_DWORD *)(v9 + 7004) & 0x20) != 0)
    || *(int *)(*(_QWORD *)(W32GetUserSessionState(v9, v7) + 21040) + 7004LL) >= 0
    || (GetAppCompatFlags2(1024LL, v7) & 2) != 0 )
  {
    v5 &= 0xFFFCu;
  }
  if ( v5 )
  {
    goto LABEL_10;
  }
  return 0LL;
}
