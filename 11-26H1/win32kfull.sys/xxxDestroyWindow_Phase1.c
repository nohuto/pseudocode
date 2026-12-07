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

void __fastcall xxxDestroyWindow_Phase1(struct tagWND *a1, struct tagTHREADINFO *a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  struct tagTHREADINFO *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 i; // rbx
  __int64 UserSessionState; // rax
  __int64 v26; // rax
  struct tagWND *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF
  char v31; // [rsp+80h] [rbp+8h] BYREF

  v4 = a3;
  if ( IsInsideUserApiHook((__int64)a1, (__int64)a2, a3, a4) )
  {
    xxxSendTransformableMessageTimeout(a1, 0x90u, 0, 0, 0LL, 1, 1);
  }
  v9 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 640LL);
  if ( v9 )
  {
    if ( a1 == *(struct tagWND **)(*(_QWORD *)v9 + 8LL) )
    {
      v10 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 640LL);
      do
      {
        *(_DWORD *)(v9 + 8) &= ~4u;
        v9 = *(_QWORD *)(v9 + 48);
      }
      while ( v9 );
      if ( (*(_DWORD *)(v10 + 8) & 0x100) == 0 )
      {
        MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
          (MenuStateOwnerLockxxxUnlock *)&v31,
          (struct tagTHREADINFO **)v10);
        xxxEndMenu(v10);
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v31);
      }
    }
  }
  v11 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v11 + 31) & 0x40) == 0 && !*((_QWORD *)a1 + 15) && (*(_BYTE *)(v11 + 18) & 0x20) != 0 )
  {
    xxxFlushPalette((__int64)a1, v9, v7, v8);
  }
  v12 = *((_QWORD *)a1 + 17);
  v13 = *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v11, v9, v7, v8) + 21040) + 898LL);
  if ( **(_WORD **)(v12 + 8) != (_WORD)v13 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
  {
    v16 = *((_QWORD *)a1 + 15);
    if ( v16 )
    {
      v17 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
      v13 = *(_QWORD *)(v16 + 16);
      if ( (struct tagTHREADINFO *)v13 != v17 )
      {
        zzzAttachThreadInput(v17, (struct tagTHREADINFO *)v13, 0);
      }
    }
  }
  v18 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v18 + 31) & 0x40) != 0 && (*(_BYTE *)(v18 + 24) & 4) == 0 && !IsTopLevelWindow((__int64)a1) )
  {
    v13 = *((_QWORD *)a1 + 13);
    if ( v13 )
    {
      Win32HM_LockIntoThread<0>((__int64)a2, v13, BugCheckParameter3);
      xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x210u, 0, 0, 0LL, 1, 0);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
    }
  }
  if ( !(unsigned int)IsMotherDesktopWindow((__int64)a1, v13, v14, v15) )
  {
    SetOrClrWF(1, a1, 0x480u, 1);
  }
  if ( !v4 )
  {
    xxxHandleGhostRelatedWindowDestruction(a1, v20, v22, v23);
    if ( IsTopLevelWindow((__int64)a1) )
    {
      v21 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL);
      for ( i = *(_QWORD *)(*(_QWORD *)(v21 + 24) + 112LL); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(struct tagWND **)(i + 120) == a1 && a2 != *(struct tagTHREADINFO **)(i + 16) )
        {
          PostUnownedNotification((struct tagWND *)i, v20, v22, v23);
        }
      }
    }
  }
  LOBYTE(v21) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v21 & 0x10) != 0 )
  {
    if ( (v21 & 0x40) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v21, v20, v22, v23);
      xxxShowWindowEx(a1, 0, *(_DWORD *)(UserSessionState + 68144) & 0x10000);
    }
    else
    {
      xxxSetWindowPos(a1, 0, 0, v4 != 0 ? 8343 : 151);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      SetVisible(a1, 0LL);
      v26 = *((_QWORD *)a2 + 61);
      if ( v26 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v26 + 8) + 24LL) )
        {
          v27 = (struct tagWND *)*((_QWORD *)a1 + 13);
          if ( v27 )
          {
            zzzLockDisplayAreaAndInvalidateDCCache(v27, 16LL, 0LL);
          }
          xxxRedrawWindow(0LL, *((_QWORD *)a1 + 5) + 88LL, 0LL, 133LL);
        }
      }
    }
  }
  else if ( IsTrayWindow(a1, 1) && (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) != 0x2AA )
  {
    PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)a1, v28, v29);
  }
}
