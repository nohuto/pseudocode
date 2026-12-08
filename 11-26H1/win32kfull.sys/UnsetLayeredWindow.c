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
  int v4; // edx
  __int64 v5; // rcx
  int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // r8
  int v11; // eax
  Gre::Base *v12; // rdi
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // rdi
  int v20; // ebx
  __int64 v21; // rdx
  void *v22; // rax
  struct tagWND *StyleWindow; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdi
  int v29; // ebx
  void *v30; // rax
  _BYTE v31[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v32; // [rsp+68h] [rbp-10h]

  v6 = GreIsDynamicModeChangeLocked();
  if ( v6 )
  {
    GreLockVisRgnWithDmcLockAcquiredEx();
  }
  else
  {
    GreLockVisRgn(v5, v4);
  }
  if ( (a2 & 1) == 0
    && (unsigned int)IsWindowDesktopComposed((__int64)a1)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0
    && (v17 = SetLayeredWindowAttributes(a1, 0, 0xFFu, 18), v17 >= 0) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
    v27 = *((_QWORD *)a1 + 5);
    v28 = *(_QWORD *)a1;
    v29 = *(_DWORD *)(v27 + 232);
    v30 = (void *)ReferenceDwmApiPort(v27, v7);
    DwmAsyncChildStyleChange(v30, v28, -268435456, v29);
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v8, v7);
      UpdateSprite(
        *(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
        a1,
        v10,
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
    v11 = IsWindowDesktopComposed((__int64)a1);
    v12 = *(Gre::Base **)a1;
    v13 = v11;
    v16 = W32GetUserSessionState(v15, v14);
    v17 = GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v16 + 58104) + 40LL), v12, 0LL, v13);
    SetOrClrWF(0, a1, 0xA08u, 1);
    RemoveVisRgnTracker((__int64)a1, 1);
    v18 = *((_QWORD *)a1 + 5);
    v19 = *(_QWORD *)a1;
    v20 = *(_DWORD *)(v18 + 232);
    v22 = (void *)ReferenceDwmApiPort(v18, v21);
    DwmAsyncChildStyleChange(v22, v19, -268435456, v20);
    StyleWindow = (struct tagWND *)GetStyleWindow((__int64)a1, 2848);
    if ( StyleWindow && StyleWindow != a1 )
    {
      RedirectDCEs((__int64)a1);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v31, v24);
      zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
      if ( v31[0] )
      {
        --*(_DWORD *)(v32 + 28);
      }
    }
  }
  if ( v6 )
  {
    GreUnlockVisRgnWithDmcLockAcquiredEx();
  }
  else
  {
    GreUnlockVisRgn(v25);
  }
  return (unsigned int)v17;
}
