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
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 i; // rsi
  int v21; // ebx
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdx
  struct tagWND *j; // rax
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
  LOBYTE(v11) = (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x8000) == 0;
  if ( ((unsigned __int8)v11 & ((v4 & 0x10) == 0)) != 0 )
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
    UserSessionState = W32GetUserSessionState(v11, v8, v9, v10);
    GreLockDisplayArea(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), a3);
  }
  GreLockVisRgn();
  GreLockVisRgnPublish();
  v17 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 58104);
  for ( i = *(_QWORD *)(v17 + 24); ; i = *(_QWORD *)i )
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 58104) + 24LL;
    if ( i == v17 )
    {
      break;
    }
    v16 = *(unsigned int *)(i + 48);
    if ( (v16 & 0x400800) == 0 )
    {
      if ( (v16 & 3) == 0 )
      {
        v18 = *(_QWORD *)(i + 80);
        if ( (*(_BYTE *)(*(_QWORD *)(v18 + 40) + 31LL) & 2) != 0 )
        {
          v16 = (unsigned int)v16 | 8;
          *(_DWORD *)(i + 48) = v16;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v18 + 40) + 31LL) & 0x20) != 0 )
        {
          v16 = (unsigned int)v16 & 0xFFFFFFF7;
          *(_DWORD *)(i + 48) = v16;
        }
      }
      v17 = *(_QWORD *)(i + 80);
      for ( j = (struct tagWND *)v17; j; j = (struct tagWND *)*((_QWORD *)j + 13) )
      {
        if ( j == v5 )
        {
          if ( v5 != (struct tagWND *)v17
            || (v4 & 2) == 0
            && (LOBYTE(v17) = (*(_BYTE *)(i + 48) & 1) != 0, ((unsigned __int8)v17 & ((v4 & 4) != 0)) == 0) )
          {
            RevalidateDCE(i);
          }
          break;
        }
      }
    }
  }
  GreUnlockVisRgnPublish();
  v21 = v4 & 8;
  v22 = v21 != 0 ? 2 : 0;
  if ( *(_DWORD *)(W32GetUserSessionState(v24, v23, v25, v26) + 44408) )
  {
    InvalidateGDIWindows(v5, v27, v28, v29);
    v22 |= 1u;
  }
  GreClientRgnUpdated((Gre::Base *)v22);
  v34 = W32GetUserSessionState(v31, v30, v32, v33);
  GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v34 + 58104) + 40LL), v21 != 0 ? 4 : 0);
  GreUnlockVisRgn();
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v35);
  return 1LL;
}
