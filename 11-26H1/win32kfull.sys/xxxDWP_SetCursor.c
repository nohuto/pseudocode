/*
 * XREFs of ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     _GetMenuState
 *     HMValidateHandleNoSecure
 *     xxxActivateEnabledPopup
 *     xxxActiveWindowTracking
 *     xxxFlashEnabledPopup
 *     xxxGetSysMenu
 *     xxxSendMessage
 */

__int64 __fastcall xxxDWP_SetCursor(struct tagWND *a1, _QWORD *a2, int a3, int a4)
{
  _QWORD *v6; // rbp
  _SLIST_HEADER **v8; // rax
  __int64 v9; // rcx
  _SLIST_HEADER **v10; // r8
  _SLIST_HEADER **v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r15
  struct tagCURSOR *v21; // rcx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  struct tagCURSOR *v25; // rbx
  __int64 v26; // rax
  struct tagWND *v27; // rdi
  _QWORD *SysMenu; // rax
  int MenuState; // edi
  __int64 v30; // rdx
  int v31; // edi
  int v32; // edi
  __int64 v33; // rbx
  int v34; // edi
  int v35; // edi
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = a2;
  if ( a4 )
  {
    if ( a3 == 10 || a3 == 11 )
    {
      v25 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + 26912);
    }
    else
    {
      if ( a3 != 12 )
      {
        if ( a3 == 13 )
        {
LABEL_54:
          v25 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + 25808);
          goto LABEL_37;
        }
        if ( a3 == 14 )
        {
          goto LABEL_53;
        }
        if ( a3 != 15 )
        {
          if ( a3 != 16 )
          {
            if ( a3 != 17 )
            {
              goto LABEL_10;
            }
            goto LABEL_54;
          }
LABEL_53:
          v25 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + 26360);
          goto LABEL_37;
        }
      }
      v25 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + 27464);
    }
LABEL_37:
    v26 = HMValidateHandleNoSecure((int)v6, 1);
    v27 = (struct tagWND *)v26;
    if ( !v26 )
    {
      return 0LL;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v26 + 40) + 30LL) & 8) != 0 )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v26);
      SysMenu = (_QWORD *)xxxGetSysMenu(v27, 1LL);
      MenuState = GetMenuState(SysMenu, 61440LL);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v30);
      if ( MenuState != -1 && (MenuState & 3) != 0 )
      {
        goto LABEL_44;
      }
    }
    zzzSetCursor(v25, (__int64)a2);
    return 1LL;
  }
LABEL_10:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    v8 = (_SLIST_HEADER **)*((_QWORD *)a1 + 13);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *((_QWORD *)a1 + 3);
  v10 = 0LL;
  if ( v9 )
  {
    a2 = *(_QWORD **)(v9 + 8);
    if ( a2 )
    {
      v10 = (_SLIST_HEADER **)a2[3];
    }
  }
  v11 = 0LL;
  if ( v8 != v10 )
  {
    v11 = v8;
  }
  if ( !v11 )
  {
LABEL_18:
    if ( a4 )
    {
      PsGetCurrentThreadWin32Thread(v9, a2);
      v15 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040);
      if ( (unsigned __int64)(unsigned __int16)v6 >= *(_QWORD *)(v15 + 8) )
      {
        return 0LL;
      }
      UserSessionState = W32GetUserSessionState(v15, v14);
      v19 = *(_DWORD *)(W32GetUserSessionState(v18, v17) + 21064) * (unsigned int)(unsigned __int16)v6
          + *(_QWORD *)(UserSessionState + 21056);
      v20 = HMPkheFromPhe(v19);
      LOWORD(v6) = WORD1(v6) & 0x7FFF;
      if ( (WORD1(v6) & 0x7FFF) != *(_WORD *)(v19 + 26)
        && (_WORD)v6 != 0x7FFF
        && ((_WORD)v6 || !PsGetCurrentProcessWow64Process()) )
      {
        return 0LL;
      }
      if ( (*(_BYTE *)(v19 + 25) & 1) != 0 || *(_BYTE *)(v19 + 24) != 1 || !*(_QWORD *)v20 )
      {
        return 0LL;
      }
      if ( a3 == -2 )
      {
        v31 = a4 - 512;
        if ( !v31 )
        {
          v9 = *(unsigned int *)(W32GetUserSessionState(v9, a2) + 68148);
          if ( (v9 & 1) != 0 )
          {
            xxxActiveWindowTracking(a1, 32LL, 0xFFFEu);
          }
          goto LABEL_44;
        }
        v32 = v31 - 1;
        if ( v32 )
        {
          v34 = v32 - 3;
          if ( v34 )
          {
            v35 = v34 - 3;
            if ( v35 )
            {
              if ( v35 != 4 )
              {
                goto LABEL_44;
              }
            }
          }
        }
        else
        {
          v33 = *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 144LL);
          xxxActivateEnabledPopup(a1);
          v9 = *((_QWORD *)PtiCurrent() + 58);
          if ( v33 != *(_QWORD *)(v9 + 144) )
          {
            goto LABEL_44;
          }
        }
        xxxFlashEnabledPopup(a1, (__int64)a2);
        goto LABEL_44;
      }
      if ( a3 == 1 )
      {
        v21 = *(struct tagCURSOR **)(*(_QWORD *)(*(_QWORD *)v20 + 136LL) + 88LL);
        if ( !v21 )
        {
          return 0LL;
        }
LABEL_27:
        zzzSetCursor(v21, (__int64)a2);
        return 0LL;
      }
    }
LABEL_44:
    v21 = *(struct tagCURSOR **)(W32GetUserSessionState(v9, a2) + 23048);
    goto LABEL_27;
  }
  v23 = PtiCurrent();
  BugCheckParameter3[0] = *((_QWORD *)v23 + 56);
  *((_QWORD *)v23 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v11;
  HMLockObject((__int64)v11);
  if ( !xxxSendMessage(v11, 32LL, (unsigned __int64)v6, (void **)((unsigned __int16)a3 | ((unsigned __int16)a4 << 16))) )
  {
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v24);
    goto LABEL_18;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v24);
  return 1LL;
}
