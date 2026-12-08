/*
 * XREFs of UnsetLayeredWindow
 * Callers:
 *     CleanupWindowRedirection
 *     ComposeWindow
 *     DeleteFadeSprite
 *     xxxSetWindowStyle
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     _SetLayeredWindowAttributes
 *     DwmAsyncChildStyleChange
 *     GetStyleWindow
 *     GreDeleteSprite
 *     RedirectDCEs
 *     RemoveVisRgnTracker
 *     SetOrClrWF
 *     UnsetRedirectedWindow
 *     UpdateSprite
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall UnsetLayeredWindow(struct tagWND *a1, char a2)
{
  int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // r8
  int v9; // eax
  Gre::Base *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // rdi
  int v18; // ebx
  __int64 v19; // rdx
  void *v20; // rax
  struct tagWND *StyleWindow; // rax
  __int64 v22; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdi
  int v26; // ebx
  void *v27; // rax
  _BYTE v28[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v29; // [rsp+68h] [rbp-10h]

  v4 = GreIsDynamicModeChangeLocked();
  if ( v4 )
  {
    GreLockVisRgnWithDmcLockAcquiredEx();
  }
  else
  {
    GreLockVisRgn();
  }
  if ( (a2 & 1) == 0
    && (unsigned int)IsWindowDesktopComposed((__int64)a1)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0
    && (v15 = SetLayeredWindowAttributes(a1, 0, 0xFFu, 18), v15 >= 0) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
    v24 = *((_QWORD *)a1 + 5);
    v25 = *(_QWORD *)a1;
    v26 = *(_DWORD *)(v24 + 232);
    v27 = (void *)ReferenceDwmApiPort(v24, v5);
    DwmAsyncChildStyleChange(v27, v25, -268435456, v26);
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v6, v5);
      UpdateSprite(
        *(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
        a1,
        v8,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0x80000000,
        0LL);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow(a1, 1LL);
    }
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) &= ~2u;
    *((_DWORD *)a1 + 95) &= ~0x8000u;
    v9 = IsWindowDesktopComposed((__int64)a1);
    v10 = *(Gre::Base **)a1;
    v11 = v9;
    v14 = W32GetUserSessionState(v13, v12);
    v15 = GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v14 + 58104) + 40LL), v10, 0LL, v11);
    SetOrClrWF(0, a1, 0xA08u, 1);
    RemoveVisRgnTracker((__int64)a1, 1);
    v16 = *((_QWORD *)a1 + 5);
    v17 = *(_QWORD *)a1;
    v18 = *(_DWORD *)(v16 + 232);
    v20 = (void *)ReferenceDwmApiPort(v16, v19);
    DwmAsyncChildStyleChange(v20, v17, -268435456, v18);
    StyleWindow = (struct tagWND *)GetStyleWindow((__int64)a1, 2848);
    if ( StyleWindow && StyleWindow != a1 )
    {
      RedirectDCEs((__int64)a1);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28, v22);
      zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
      if ( v28[0] )
      {
        --*(_DWORD *)(v29 + 28);
      }
    }
  }
  if ( v4 )
  {
    GreUnlockVisRgnWithDmcLockAcquiredEx();
  }
  else
  {
    GreUnlockVisRgn();
  }
  return (unsigned int)v15;
}
