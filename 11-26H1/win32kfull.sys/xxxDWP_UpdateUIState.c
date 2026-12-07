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

__int64 __fastcall xxxDWP_UpdateUIState(struct tagWND **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int16 v6; // bx
  __int64 v7; // rbp
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15; // ecx
  __int64 UserSessionState; // rbx
  int v17; // r14d
  struct tagBWL *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  struct tagBWL *v22; // rbp
  _QWORD *i; // rbx
  __int64 v24; // rax
  struct tagWND *v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rdx
  _DWORD *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // edi
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = a2;
  v6 = WORD1(a2);
  LOWORD(v7) = a2;
  if ( (a2 & 0xFFF80000LL) != 0 || (unsigned __int16)a2 > 3u || a3 )
  {
    return 0LL;
  }
  if ( (_WORD)a2 == 3 )
  {
    v28 = *(_DWORD **)(W32GetUserSessionState(a1, a2, 0LL, a4) + 21040);
    if ( (*v28 & 0x80u) != 0 )
    {
      return 0LL;
    }
    v32 = *(_QWORD *)(W32GetUserSessionState(v28, v27, v29, v30) + 21040);
    if ( (*(_DWORD *)(v32 + 7004) & 0x20) != 0
      || *(int *)(*(_QWORD *)(W32GetUserSessionState(v32, v31, v33, v34) + 21040) + 7004LL) >= 0
      || (GetAppCompatFlags2(1024LL, v35) & 2) != 0 )
    {
      return 0LL;
    }
    LOBYTE(v6) = 3;
    v7 = (unsigned __int16)(((**(_DWORD **)(W32GetUserSessionState(v37, v36, v38, v39) + 21040) & 0x40) != 0) + 1);
    v4 = v7 | 0x30000;
LABEL_10:
    v13 = (unsigned int)(unsigned __int16)v7 - 1;
    if ( (unsigned __int16)v7 == 1 )
    {
      if ( (v6 & 2) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0xB40u, 1);
      }
      if ( (v6 & 1) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0xB80u, 1);
      }
      if ( (v6 & 4) == 0 )
      {
        goto LABEL_16;
      }
      v15 = 1;
    }
    else
    {
      v13 = (unsigned int)(unsigned __int16)v7 - 2;
      if ( (unsigned __int16)v7 != 2 )
      {
        if ( (unsigned __int16)v7 == 3 )
        {
          v40 = **(_DWORD **)(W32GetUserSessionState(v13, v8, v10, v11) + 21040) & 0x40;
          SetOrClrWF(v40 == 0, (struct tagWND *)a1, 0xB80u, 1);
          SetOrClrWF(v40 == 0, (struct tagWND *)a1, 0xB40u, 1);
          v4 = (v40 != 0) + 196609LL;
        }
        goto LABEL_16;
      }
      if ( (v6 & 2) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xB40u, 1);
      }
      if ( (v6 & 1) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xB80u, 1);
      }
      if ( (v6 & 4) == 0 )
      {
LABEL_16:
        if ( a1[14] )
        {
          UserSessionState = W32GetUserSessionState(v13, v8, v10, v11);
          if ( PtiCurrent() == *(struct tagTHREADINFO **)(UserSessionState + 69840)
            || (v17 = 0, PtiCurrent() == *(struct tagTHREADINFO **)(UserSessionState + 69912)) )
          {
            v17 = 1;
          }
          v18 = BuildHwndList(a1[14], 2LL, 0LL, 1LL);
          v22 = v18;
          if ( v18 )
          {
            for ( i = (_QWORD *)((char *)v18 + 32); *i != 1LL; ++i )
            {
              v24 = HMValidateHandleNoSecure(*i, 1);
              v25 = (struct tagWND *)v24;
              if ( v24 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v24);
                if ( v17 )
                {
                  xxxSendMessageCallback(v25, 0x128u, 0LL, 0, 0, 1, 0);
                }
                else
                {
                  xxxSendMessage(v25, 296LL, v4, 0LL);
                }
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
              }
            }
            FreeHwndList(v22, v19, v20, v21);
          }
        }
        return 0LL;
      }
      v15 = 0;
    }
    SetOrClrWF(v15, (struct tagWND *)a1, 0xB04u, 1);
    goto LABEL_16;
  }
  v9 = *(_DWORD **)(W32GetUserSessionState(a1, a2, 0LL, a4) + 21040);
  if ( (*v9 & 0x80u) != 0
    || (v12 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 21040), (*(_DWORD *)(v12 + 7004) & 0x20) != 0)
    || *(int *)(*(_QWORD *)(W32GetUserSessionState(v12, v8, v10, v11) + 21040) + 7004LL) >= 0
    || (GetAppCompatFlags2(1024LL, v8) & 2) != 0 )
  {
    v6 &= 0xFFFCu;
  }
  if ( v6 )
  {
    goto LABEL_10;
  }
  return 0LL;
}
