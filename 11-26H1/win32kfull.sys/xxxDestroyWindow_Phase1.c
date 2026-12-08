/*
 * XREFs of ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostUnownedNotification@@YAXPEAUtagWND@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _IsTopLevelWindow
 *     IsMotherDesktopWindow
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     xxxEndMenu
 *     xxxFlushPalette
 *     xxxRedrawWindow
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 *     zzzAttachThreadInput
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

void __fastcall xxxDestroyWindow_Phase1(struct tagWND *a1, struct tagTHREADINFO *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  struct tagTHREADINFO *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 i; // rbx
  __int64 UserSessionState; // rax
  __int64 v19; // rax
  struct tagWND *v20; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF
  char v22; // [rsp+80h] [rbp+8h] BYREF

  if ( IsInsideUserApiHook((__int64)a1, (__int64)a2) )
  {
    xxxSendTransformableMessageTimeout(a1, 0x90u, 0, 0, 0LL, 1, 1);
  }
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 640LL);
  if ( v6 )
  {
    if ( a1 == *(struct tagWND **)(*(_QWORD *)v6 + 8LL) )
    {
      v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 640LL);
      do
      {
        *(_DWORD *)(v6 + 8) &= ~4u;
        v6 = *(_QWORD *)(v6 + 48);
      }
      while ( v6 );
      if ( (*(_DWORD *)(v7 + 8) & 0x100) == 0 )
      {
        MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
          (MenuStateOwnerLockxxxUnlock *)&v22,
          (struct tagTHREADINFO **)v7);
        xxxEndMenu(v7);
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v22);
      }
    }
  }
  v8 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v8 + 31) & 0x40) == 0 && !*((_QWORD *)a1 + 15) && (*(_BYTE *)(v8 + 18) & 0x20) != 0 )
  {
    xxxFlushPalette((__int64)a1, v6);
  }
  v9 = *((_QWORD *)a1 + 17);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v8, v6) + 21040) + 898LL);
  if ( **(_WORD **)(v9 + 8) != (_WORD)v10 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
  {
    v11 = *((_QWORD *)a1 + 15);
    if ( v11 )
    {
      v12 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
      v10 = *(_QWORD *)(v11 + 16);
      if ( (struct tagTHREADINFO *)v10 != v12 )
      {
        zzzAttachThreadInput(v12, (struct tagTHREADINFO *)v10, 0);
      }
    }
  }
  v13 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v13 + 31) & 0x40) != 0 && (*(_BYTE *)(v13 + 24) & 4) == 0 && !IsTopLevelWindow((__int64)a1) )
  {
    v10 = *((_QWORD *)a1 + 13);
    if ( v10 )
    {
      Win32HM_LockIntoThread<0>((__int64)a2, v10, BugCheckParameter3);
      xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x210u, 0, 0, 0LL, 1, 0);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  if ( !(unsigned int)IsMotherDesktopWindow((__int64)a1, v10) )
  {
    SetOrClrWF(1, a1, 0x480u, 1);
  }
  if ( !a3 )
  {
    xxxHandleGhostRelatedWindowDestruction(a1);
    if ( IsTopLevelWindow((__int64)a1) )
    {
      v16 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL);
      for ( i = *(_QWORD *)(*(_QWORD *)(v16 + 24) + 112LL); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(struct tagWND **)(i + 120) == a1 && a2 != *(struct tagTHREADINFO **)(i + 16) )
        {
          PostUnownedNotification((struct tagWND *)i, v15);
        }
      }
    }
  }
  LOBYTE(v16) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v16 & 0x10) != 0 )
  {
    if ( (v16 & 0x40) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v16, v15);
      xxxShowWindowEx(a1, 0, *(_DWORD *)(UserSessionState + 68144) & 0x10000);
    }
    else
    {
      xxxSetWindowPos(a1, 0, 0, a3 != 0 ? 8343 : 151);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      SetVisible(a1, 0LL);
      v19 = *((_QWORD *)a2 + 61);
      if ( v19 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v19 + 8) + 24LL) )
        {
          v20 = (struct tagWND *)*((_QWORD *)a1 + 13);
          if ( v20 )
          {
            zzzLockDisplayAreaAndInvalidateDCCache(v20, 16LL, 0LL);
          }
          xxxRedrawWindow(0LL, *((_QWORD *)a1 + 5) + 88LL, 0LL, 133LL);
        }
      }
    }
  }
  else if ( IsTrayWindow(a1, 1) && (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) != 0x2AA )
  {
    PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)a1);
  }
}
