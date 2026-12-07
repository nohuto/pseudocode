/*
 * XREFs of _NotifyOverlayWindow
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     NtUserNotifyOverlayWindow
 * Callees:
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     DwmAsyncNotifyWindowShadowChange
 *     xxxSendNotifyMessage
 */

__int64 __fastcall NotifyOverlayWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // esi
  __int64 v12; // rcx
  int v13; // r15d
  unsigned int v14; // eax
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  void *v25; // rax

  v4 = 0;
  v5 = a2;
  if ( !a1 )
  {
    return v4;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v11 = 0;
  v12 = *((_DWORD *)a1 + 95) & 0x10000;
  v13 = *(_DWORD *)(UserSessionState + 64536);
  v14 = 0;
  if ( v5 )
  {
    if ( (_DWORD)v12 )
    {
      v4 = 1;
      goto LABEL_15;
    }
    v15 = W32GetUserSessionState(v12, v8, v9, v10);
    v12 = *(unsigned int *)(W32GetUserSessionState(v17, v16, v18, v19) + 64536);
    if ( (int)v12 + 1 >= (unsigned int)v12 )
    {
      *(_DWORD *)(v15 + 64536) = v12 + 1;
      *((_DWORD *)a1 + 95) |= 0x10000u;
      v20 = v13 == 0;
      goto LABEL_10;
    }
  }
  else
  {
    if ( !(_DWORD)v12 )
    {
      return 1;
    }
    v15 = W32GetUserSessionState(v12, v8, v9, v10);
    v12 = *(unsigned int *)(W32GetUserSessionState(v22, v21, v23, v24) + 64536);
    if ( (_DWORD)v12 )
    {
      v12 = (unsigned int)(v12 - 1);
      *(_DWORD *)(v15 + 64536) = v12;
      *((_DWORD *)a1 + 95) &= ~0x10000u;
      v20 = v13 == 1;
LABEL_10:
      v4 = 1;
      if ( v20 )
      {
        v11 = 1;
      }
      goto LABEL_14;
    }
  }
  *(_DWORD *)(v15 + 64536) = -1;
LABEL_14:
  v14 = v4;
LABEL_15:
  if ( v4 )
  {
    if ( v14 )
    {
      FixupOverlayWindowAttributes(a1);
    }
    if ( v11 )
    {
      v25 = (void *)ReferenceDwmApiPort(v12, v8);
      DwmAsyncNotifyWindowShadowChange(v25);
      xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x1Au, 0x1025uLL, 0LL, 1);
    }
  }
  return v4;
}
