/*
 * XREFs of zzzLockDisplayAreaAndInvalidateDCCache
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _SetLayeredWindowAttributes
 *     NtUserLockWindowUpdate
 *     UnsetLayeredWindow
 *     xxxCreateWindowEx
 *     xxxMinimizeHungWindow
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSetWindowStyle
 *     zzzResetSharedDesktops
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _GetDesktopWindow
 *     GreClientRgnUpdated
 *     GreLockDisplayArea
 *     GreUpdateSpriteVisRgn
 *     InvalidateGDIWindows
 *     RevalidateDCE
 */

__int64 __fastcall zzzLockDisplayAreaAndInvalidateDCCache(struct tagWND *a1, __int64 a2, int *a3)
{
  char v4; // bl
  struct tagWND *v5; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rsi
  struct tagWND *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 i; // rsi
  int v16; // ebx
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  struct tagWND *j; // rax
  __int64 v28; // r8
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  v5 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v7 + 448);
  *(_QWORD *)(v7 + 448) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v5;
  HMLockObject((__int64)v5);
  LOBYTE(v10) = (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x8000) == 0;
  if ( ((unsigned __int8)v10 & ((v4 & 0x10) == 0)) != 0 )
  {
    GenerateMouseMove(0LL);
  }
  if ( (v4 & 1) == 0 )
  {
    goto LABEL_6;
  }
  v8 = (struct tagWND *)*((_QWORD *)v5 + 13);
  v4 = 0;
  if ( !v8 || v5 == (struct tagWND *)GetDesktopWindow((__int64)v5) )
  {
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 2) != 0 )
  {
    v4 = 4;
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 4) == 0 )
    {
      goto LABEL_6;
    }
    v4 = 2;
  }
  v5 = v8;
LABEL_6:
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState(v10, v8);
    GreLockDisplayArea(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), a3);
  }
  GreLockVisRgn(v10, v8, v9);
  GreLockVisRgnPublish();
  v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 58104);
  for ( i = *(_QWORD *)(v14 + 24); ; i = *(_QWORD *)i )
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 58104) + 24LL;
    if ( i == v14 )
    {
      break;
    }
    v13 = *(unsigned int *)(i + 48);
    if ( (v13 & 0x400800) == 0 )
    {
      if ( (v13 & 3) == 0 )
      {
        v28 = *(_QWORD *)(i + 80);
        if ( (*(_BYTE *)(*(_QWORD *)(v28 + 40) + 31LL) & 2) != 0 )
        {
          v13 = (unsigned int)v13 | 8;
          *(_DWORD *)(i + 48) = v13;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v28 + 40) + 31LL) & 0x20) != 0 )
        {
          v13 = (unsigned int)v13 & 0xFFFFFFF7;
          *(_DWORD *)(i + 48) = v13;
        }
      }
      v14 = *(_QWORD *)(i + 80);
      for ( j = (struct tagWND *)v14; j; j = (struct tagWND *)*((_QWORD *)j + 13) )
      {
        if ( j == v5 )
        {
          if ( v5 != (struct tagWND *)v14
            || (v4 & 2) == 0
            && (LOBYTE(v14) = (*(_BYTE *)(i + 48) & 1) != 0, ((unsigned __int8)v14 & ((v4 & 4) != 0)) == 0) )
          {
            RevalidateDCE(i);
          }
          break;
        }
      }
    }
  }
  GreUnlockVisRgnPublish();
  v16 = v4 & 8;
  v17 = v16 != 0 ? 2 : 0;
  if ( *(_DWORD *)(W32GetUserSessionState(v19, v18) + 44408) )
  {
    InvalidateGDIWindows(v5, v20);
    v17 |= 1u;
  }
  GreClientRgnUpdated((Gre::Base *)v17);
  v23 = W32GetUserSessionState(v22, v21);
  GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v23 + 58104) + 40LL), v16 != 0 ? 4 : 0);
  GreUnlockVisRgn(v24);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v25);
  return 1LL;
}
