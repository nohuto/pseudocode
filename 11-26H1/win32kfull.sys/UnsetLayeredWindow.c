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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // rax
  __int64 v10; // r8
  int v11; // eax
  Gre::Base *v12; // rdi
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  int v19; // r14d
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdi
  int v24; // ebx
  __int64 v25; // rdx
  void *v26; // rax
  struct tagWND *StyleWindow; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v32; // rcx
  __int64 v33; // rdi
  int v34; // ebx
  void *v35; // rax
  _BYTE v36[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v37; // [rsp+68h] [rbp-10h]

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
    && (v19 = SetLayeredWindowAttributes(a1, 0, 0xFFu, 18), v19 >= 0) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
    v32 = *((_QWORD *)a1 + 5);
    v33 = *(_QWORD *)a1;
    v34 = *(_DWORD *)(v32 + 232);
    v35 = (void *)ReferenceDwmApiPort(v32, v5);
    DwmAsyncChildStyleChange(v35, v33, -268435456, v34);
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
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
      UnsetRedirectedWindow(a1, 1LL, v7, v8);
    }
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) &= ~2u;
    *((_DWORD *)a1 + 95) &= ~0x8000u;
    v11 = IsWindowDesktopComposed((__int64)a1);
    v12 = *(Gre::Base **)a1;
    v13 = v11;
    v18 = W32GetUserSessionState(v15, v14, v16, v17);
    v19 = GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v18 + 58104) + 40LL), v12, 0LL, v13);
    SetOrClrWF(0, a1, 0xA08u, 1);
    RemoveVisRgnTracker((__int64)a1, 1, v20, v21);
    v22 = *((_QWORD *)a1 + 5);
    v23 = *(_QWORD *)a1;
    v24 = *(_DWORD *)(v22 + 232);
    v26 = (void *)ReferenceDwmApiPort(v22, v25);
    DwmAsyncChildStyleChange(v26, v23, -268435456, v24);
    StyleWindow = (struct tagWND *)GetStyleWindow((__int64)a1, 2848);
    if ( StyleWindow && StyleWindow != a1 )
    {
      RedirectDCEs((__int64)a1);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v36, v28, v29, v30);
      zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
      if ( v36[0] )
      {
        --*(_DWORD *)(v37 + 28);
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
  return (unsigned int)v19;
}
