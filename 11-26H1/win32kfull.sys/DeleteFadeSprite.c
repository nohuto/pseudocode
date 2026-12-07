/*
 * XREFs of DeleteFadeSprite
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     StopFade
 * Callees:
 *     GreDeleteSprite
 *     HMValidateHandleNoSecure
 *     UnsetLayeredWindow
 */

struct tagWND *__fastcall DeleteFadeSprite(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND *v4; // rdi
  __int64 UserSessionState; // rsi
  struct tagWND *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  struct tagWND *result; // rax

  v4 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( (*(_DWORD *)(UserSessionState + 44192) & 8) != 0 )
  {
    v6 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 44144), 1);
    v4 = v6;
    if ( v6 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 26LL) & 8) != 0 )
    {
      UnsetLayeredWindow(v6, 0);
    }
  }
  else if ( (unsigned int)GreIsDynamicModeChangeLocked() )
  {
    GreLockVisRgnWithDmcLockAcquiredEx();
    v7 = *(_QWORD **)(UserSessionState + 44144);
    v12 = W32GetUserSessionState(v9, v8, v10, v11);
    GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v12 + 58104) + 40LL), 0LL, v7, 1);
    GreUnlockVisRgnWithDmcLockAcquiredEx();
  }
  else
  {
    GreLockVisRgn();
    v13 = *(_QWORD **)(UserSessionState + 44144);
    v18 = W32GetUserSessionState(v15, v14, v16, v17);
    GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v18 + 58104) + 40LL), 0LL, v13, 1);
    GreUnlockVisRgn();
  }
  result = v4;
  *(_QWORD *)(UserSessionState + 44144) = 0LL;
  return result;
}
