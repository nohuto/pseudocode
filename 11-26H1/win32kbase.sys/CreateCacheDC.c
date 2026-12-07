/*
 * XREFs of CreateCacheDC
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 *     InitUserScreen
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetPwndClip@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndOrg@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GetStyleWindow
 *     GreCreateDisplayDC
 *     GreDeleteFastMutex
 *     GreSetDCOwnerEx
 *     IsGetStyleWindowSupported
 */

__int64 __fastcall CreateCacheDC(struct tagWND *a1, unsigned int a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  char *v10; // rbx
  _QWORD *v11; // rax
  HDEV v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct HOBJ__ *DisplayDC; // r14
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rsi
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  int (*v27)(void); // rax
  void (__fastcall *v28)(char *); // rax
  int (*v29)(void); // rax
  void (__fastcall *v30)(char *, _QWORD); // rax

  v6 = Win32AllocPoolZInitImpl(256LL, 0x98uLL, 1667527509LL);
  v10 = (char *)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v6[1] = v6;
  *v6 = v6;
  v11 = v6 + 13;
  v11[1] = v11;
  *v11 = v11;
  *((_QWORD *)v10 + 16) = v10 + 120;
  *((_QWORD *)v10 + 15) = v10 + 120;
  *((_QWORD *)v10 + 18) = v10 + 136;
  *((_QWORD *)v10 + 17) = v10 + 136;
  if ( a3 )
  {
    v12 = *(HDEV *)(a3 + 80);
  }
  else
  {
    v12 = *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 58104) + 40LL);
  }
  DisplayDC = (struct HOBJ__ *)GreCreateDisplayDC(v12, 0, 2);
  if ( !DisplayDC )
  {
    GreDeleteFastMutex(v10);
    return 0LL;
  }
  if ( (a2 & 0x4000) != 0 )
  {
    if ( (int)IsGetStyleWindowSupported() < 0 )
    {
      StyleWindow = 0LL;
    }
    else
    {
      StyleWindow = GetStyleWindow((__int64)a1);
    }
    v18 = a2 & 0xFFFFBFFF;
    if ( StyleWindow )
    {
      v18 = a2;
    }
    a2 = v18;
  }
  else
  {
    StyleWindow = 0LL;
  }
  v19 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 58104) + 24LL;
  v20 = *(_QWORD *)v19;
  if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v10 + 1) = v19;
  *(_QWORD *)v10 = v20;
  *(_QWORD *)(v20 + 8) = v10;
  *(_QWORD *)v19 = v10;
  *((_QWORD *)v10 + 2) = DisplayDC;
  *((_DWORD *)v10 + 12) = a2;
  tagDCE::SetPwndOrg((tagDCE *)v10, a1);
  tagDCE::SetPwndClip((tagDCE *)v10, a1);
  tagDCE::SetPwndRedirect((tagDCE *)v10, (struct tagWND *)StyleWindow);
  *((_QWORD *)v10 + 3) = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  *((_QWORD *)v10 + 5) = 0LL;
  *((_QWORD *)v10 + 8) = 0LL;
  *((_QWORD *)v10 + 9) = a3;
  if ( (a2 & 0x8000) != 0 )
  {
    GreSetDCOwnerEx(DisplayDC, -2147483646, 0, 0);
    *((_QWORD *)v10 + 7) = PtiCurrent();
    *((_QWORD *)a1 + 31) = v10;
    if ( (a2 & 0x4000) != 0 )
    {
      v29 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2288LL);
      if ( v29 )
      {
        if ( v29() >= 0 )
        {
          v30 = *(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2296LL);
          if ( v30 )
          {
            v30(v10, 0LL);
          }
        }
      }
    }
  }
  else
  {
    GreSetDCOwnerEx(DisplayDC, -2147483630, 0, 0);
    *((_QWORD *)v10 + 7) = 0LL;
    UserSessionState = W32GetUserSessionState(v22, v21, v23);
    ++*(_DWORD *)(UserSessionState + 20828);
  }
  if ( (a2 & 2) == 0 )
  {
    v26 = *((_QWORD *)a1 + 17);
    if ( (*(_BYTE *)(*(_QWORD *)(v26 + 8) + 8LL) & 0x40) != 0 )
    {
      *(_QWORD *)(v26 + 40) = v10;
    }
    *((_DWORD *)v10 + 12) |= 0x1000u;
    v27 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2272LL);
    if ( v27 && v27() >= 0 )
    {
      v28 = *(void (__fastcall **)(char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2280LL);
      if ( v28 )
      {
        v28(v10);
      }
    }
  }
  return *((_QWORD *)v10 + 2);
}
