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
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 i; // rsi
  int v15; // ebx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  struct tagWND *j; // rax
  __int64 v26; // r8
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
  LOBYTE(v9) = (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x8000) == 0;
  if ( ((unsigned __int8)v9 & ((v4 & 0x10) == 0)) != 0 )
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
    UserSessionState = W32GetUserSessionState(v9, v8);
    GreLockDisplayArea(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), a3);
  }
  GreLockVisRgn();
  GreLockVisRgnPublish();
  v13 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 58104);
  for ( i = *(_QWORD *)(v13 + 24); ; i = *(_QWORD *)i )
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 58104) + 24LL;
    if ( i == v13 )
    {
      break;
    }
    v12 = *(unsigned int *)(i + 48);
    if ( (v12 & 0x400800) == 0 )
    {
      if ( (v12 & 3) == 0 )
      {
        v26 = *(_QWORD *)(i + 80);
        if ( (*(_BYTE *)(*(_QWORD *)(v26 + 40) + 31LL) & 2) != 0 )
        {
          v12 = (unsigned int)v12 | 8;
          *(_DWORD *)(i + 48) = v12;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v26 + 40) + 31LL) & 0x20) != 0 )
        {
          v12 = (unsigned int)v12 & 0xFFFFFFF7;
          *(_DWORD *)(i + 48) = v12;
        }
      }
      v13 = *(_QWORD *)(i + 80);
      for ( j = (struct tagWND *)v13; j; j = (struct tagWND *)*((_QWORD *)j + 13) )
      {
        if ( j == v5 )
        {
          if ( v5 != (struct tagWND *)v13
            || (v4 & 2) == 0
            && (LOBYTE(v13) = (*(_BYTE *)(i + 48) & 1) != 0, ((unsigned __int8)v13 & ((v4 & 4) != 0)) == 0) )
          {
            RevalidateDCE(i);
          }
          break;
        }
      }
    }
  }
  GreUnlockVisRgnPublish();
  v15 = v4 & 8;
  v16 = v15 != 0 ? 2 : 0;
  if ( *(_DWORD *)(W32GetUserSessionState(v18, v17) + 44408) )
  {
    InvalidateGDIWindows(v5, v19);
    v16 |= 1u;
  }
  GreClientRgnUpdated((Gre::Base *)v16);
  v22 = W32GetUserSessionState(v21, v20);
  GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v22 + 58104) + 40LL), v15 != 0 ? 4 : 0);
  GreUnlockVisRgn();
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v23);
  return 1LL;
}
