/*
 * XREFs of xxxRedrawWindow
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     _DwmLockScreenUpdates
 *     NtUserInvalidateRgn
 *     NtUserRedrawWindow
 *     NtUserValidateRgn
 *     RemoteRedrawRectangle
 *     xxxDwmStopRedirection
 *     xxxMinimizeHungWindow
 *     xxxSetLayeredWindow
 *     xxxSetWindowStyle
 *     xxxUserResetDisplayDevice
 *     xxxValidateRect
 * Callees:
 *     _GetDesktopWindow
 *     MirrorRegion
 *     xxxInternalInvalidate
 */

__int64 __fastcall xxxRedrawWindow(struct tagWND *a1, __int64 a2, __int64 a3, int a4)
{
  int *v6; // rsi
  struct tagWND *v7; // rbx
  _QWORD *CurrentThreadWin32Thread; // rax
  struct tagWND *i; // rcx
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // edx
  int v14; // eax
  int v15; // edx
  __int64 v16; // rcx
  struct tagWND *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ecx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  ULONG_PTR *v26; // rdx
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (int *)a2;
  v7 = a1;
  if ( !a1 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(0LL, a2);
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
    }
    v7 = *(struct tagWND **)(*(_QWORD *)(CurrentThreadWin32Thread[61] + 8LL) + 24LL);
  }
  for ( i = v7; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
  {
    a2 = *((_QWORD *)i + 5);
    v10 = *(_BYTE *)(a2 + 31);
    if ( (v10 & 0x10) == 0 || (v10 & 0x20) != 0 && i != v7 )
    {
      return 1LL;
    }
    if ( (*(_WORD *)(a2 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
  }
  if ( (a4 & 9) != 0 )
  {
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        UserSessionState = W32GetUserSessionState(i, a2);
        GreCombineRgn(*(_QWORD *)(UserSessionState + 64480), a3, 0LL, 5LL);
        v32 = W32GetUserSessionState(v31, v30);
        MirrorRegion((__int64)v7, *(_QWORD *)(v32 + 64480), 1);
        a3 = *(_QWORD *)(W32GetUserSessionState(v34, v33) + 64480);
      }
      if ( v7 != (struct tagWND *)GetDesktopWindow((__int64)v7) )
      {
        GreOffsetRgn(a3, *(unsigned int *)(*((_QWORD *)v7 + 5) + 104LL), *(unsigned int *)(*((_QWORD *)v7 + 5) + 108LL));
      }
    }
    else if ( v6 )
    {
      v11 = W32GetUserSessionState(i, a2);
      v12 = *((_QWORD *)v7 + 5);
      a3 = *(_QWORD *)(v11 + 64480);
      if ( (*(_BYTE *)(v12 + 26) & 0x40) != 0 )
      {
        v13 = *(_DWORD *)(v12 + 112) - *(_DWORD *)(v12 + 104);
        v14 = v13 - v6[2];
        v15 = v13 - *v6;
        *v6 = v14;
        v6[2] = v15;
      }
      v16 = *((_QWORD *)v7 + 3);
      v17 = 0LL;
      if ( v16 )
      {
        v18 = *(_QWORD *)(v16 + 8);
        if ( v18 )
        {
          v17 = *(struct tagWND **)(v18 + 24);
        }
      }
      if ( v7 == v17 )
      {
        SetRectRgnIndirect(a3, (__int64)v6);
      }
      else
      {
        v19 = *((_QWORD *)v7 + 5);
        v20 = *(_DWORD *)(v19 + 108);
        LODWORD(BugCheckParameter4) = v20 + v6[3];
        GreSetRectRgn(
          a3,
          (unsigned int)(*v6 + *(_DWORD *)(v19 + 104)),
          (unsigned int)(v20 + v6[1]),
          (unsigned int)(*(_DWORD *)(v19 + 104) + v6[2]),
          BugCheckParameter4);
      }
    }
    else
    {
      a3 = 1LL;
    }
  }
  v21 = (__int64 *)PsGetCurrentThreadWin32Thread(i, a2);
  if ( v21 )
  {
    v22 = *v21;
  }
  else
  {
    v22 = 0LL;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v22 + 448);
  *(_QWORD *)(v22 + 448) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v7;
  if ( v7 )
  {
    HMLockObject((__int64)v7);
  }
  xxxInternalInvalidate(v7, (HRGN)a3, a4 | 0x1000);
  v25 = (_QWORD *)PsGetCurrentThreadWin32Thread(v24, v23);
  if ( v25 )
  {
    v25 = (_QWORD *)*v25;
  }
  v26 = (ULONG_PTR *)v25[56];
  if ( v26 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, (ULONG_PTR)v25, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  v25[56] = *v26;
  v27 = v26[1];
  if ( v27 )
  {
    HMUnlockObject(v27);
  }
  return 1LL;
}
