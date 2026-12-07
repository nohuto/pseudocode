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

__int64 __fastcall xxxDWP_SetCursor(struct tagWND *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v5; // r14d
  _QWORD *v6; // rbp
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 UserSessionState; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rbx
  __int64 v26; // r15
  struct tagCURSOR *v27; // rcx
  struct tagTHREADINFO *v29; // rax
  __int64 v30; // rdx
  struct tagCURSOR *v31; // rbx
  __int64 v32; // rax
  struct tagWND *v33; // rdi
  _QWORD *SysMenu; // rax
  int MenuState; // edi
  __int64 v36; // rdx
  int v37; // edi
  int v38; // edi
  __int64 v39; // rbx
  int v40; // edi
  int v41; // edi
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( (_DWORD)a4 )
  {
    if ( (_DWORD)a3 == 10 || (_DWORD)a3 == 11 )
    {
      v31 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2, a3, a4) + 26912);
    }
    else
    {
      if ( (_DWORD)a3 != 12 )
      {
        if ( (_DWORD)a3 == 13 )
        {
LABEL_54:
          v31 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2, a3, a4) + 25808);
          goto LABEL_37;
        }
        if ( (_DWORD)a3 == 14 )
        {
          goto LABEL_53;
        }
        if ( (_DWORD)a3 != 15 )
        {
          if ( (_DWORD)a3 != 16 )
          {
            if ( (_DWORD)a3 != 17 )
            {
              goto LABEL_10;
            }
            goto LABEL_54;
          }
LABEL_53:
          v31 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2, a3, a4) + 26360);
          goto LABEL_37;
        }
      }
      v31 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2, a3, a4) + 27464);
    }
LABEL_37:
    v32 = HMValidateHandleNoSecure((int)v6, 1);
    v33 = (struct tagWND *)v32;
    if ( !v32 )
    {
      return 0LL;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v32 + 40) + 30LL) & 8) != 0 )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v32);
      SysMenu = (_QWORD *)xxxGetSysMenu(v33, 1LL);
      MenuState = GetMenuState(SysMenu, 61440LL);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v36);
      if ( MenuState != -1 && (MenuState & 3) != 0 )
      {
        goto LABEL_44;
      }
    }
    zzzSetCursor(v31, (__int64)a2);
    return 1LL;
  }
LABEL_10:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    v8 = *((_QWORD *)a1 + 13);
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
      v10 = a2[3];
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
    if ( v4 )
    {
      PsGetCurrentThreadWin32Thread(v9, a2);
      v17 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040);
      if ( (unsigned __int64)(unsigned __int16)v6 >= *(_QWORD *)(v17 + 8) )
      {
        return 0LL;
      }
      UserSessionState = W32GetUserSessionState(v17, v16, v18, v19);
      v25 = *(_DWORD *)(W32GetUserSessionState(v22, v21, v23, v24) + 21064) * (unsigned int)(unsigned __int16)v6
          + *(_QWORD *)(UserSessionState + 21056);
      v26 = HMPkheFromPhe(v25);
      LOWORD(v6) = WORD1(v6) & 0x7FFF;
      if ( (WORD1(v6) & 0x7FFF) != *(_WORD *)(v25 + 26)
        && (_WORD)v6 != 0x7FFF
        && ((_WORD)v6 || !PsGetCurrentProcessWow64Process()) )
      {
        return 0LL;
      }
      if ( (*(_BYTE *)(v25 + 25) & 1) != 0 || *(_BYTE *)(v25 + 24) != 1 || !*(_QWORD *)v26 )
      {
        return 0LL;
      }
      if ( v5 == -2 )
      {
        v37 = v4 - 512;
        if ( !v37 )
        {
          v9 = *(unsigned int *)(W32GetUserSessionState(v9, a2, v10, a4) + 68148);
          if ( (v9 & 1) != 0 )
          {
            xxxActiveWindowTracking(a1, 32LL, 4294967294LL, a4);
          }
          goto LABEL_44;
        }
        v38 = v37 - 1;
        if ( v38 )
        {
          v40 = v38 - 3;
          if ( v40 )
          {
            v41 = v40 - 3;
            if ( v41 )
            {
              if ( v41 != 4 )
              {
                goto LABEL_44;
              }
            }
          }
        }
        else
        {
          v39 = *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 144LL);
          xxxActivateEnabledPopup(a1);
          v9 = *((_QWORD *)PtiCurrent() + 58);
          if ( v39 != *(_QWORD *)(v9 + 144) )
          {
            goto LABEL_44;
          }
        }
        xxxFlashEnabledPopup(a1, (__int64)a2, v10, a4);
        goto LABEL_44;
      }
      if ( v5 == 1 )
      {
        v27 = *(struct tagCURSOR **)(*(_QWORD *)(*(_QWORD *)v26 + 136LL) + 88LL);
        if ( !v27 )
        {
          return 0LL;
        }
LABEL_27:
        zzzSetCursor(v27, (__int64)a2);
        return 0LL;
      }
    }
LABEL_44:
    v27 = *(struct tagCURSOR **)(W32GetUserSessionState(v9, a2, v10, a4) + 23048);
    goto LABEL_27;
  }
  v29 = PtiCurrent();
  BugCheckParameter3[0] = *((_QWORD *)v29 + 56);
  *((_QWORD *)v29 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = v11;
  HMLockObject(v11);
  if ( !xxxSendMessage(v11, 32LL, v6, (unsigned __int16)v5 | ((unsigned __int16)v4 << 16)) )
  {
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v30);
    goto LABEL_18;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v30);
  return 1LL;
}
