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

struct tagWND *__fastcall DeleteFadeSprite(__int64 a1, __int64 a2)
{
  struct tagWND *v2; // rdi
  __int64 UserSessionState; // rsi
  struct tagWND *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  struct tagWND *result; // rax

  v2 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (*(_DWORD *)(UserSessionState + 44192) & 8) != 0 )
  {
    v4 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 44144), 1);
    v2 = v4;
    if ( v4 && (*(_BYTE *)(*((_QWORD *)v4 + 5) + 26LL) & 8) != 0 )
    {
      UnsetLayeredWindow(v4, 0);
    }
  }
  else if ( (unsigned int)GreIsDynamicModeChangeLocked() )
  {
    GreLockVisRgnWithDmcLockAcquiredEx();
    v5 = *(_QWORD **)(UserSessionState + 44144);
    v8 = W32GetUserSessionState(v7, v6);
    GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v8 + 58104) + 40LL), 0LL, v5, 1);
    GreUnlockVisRgnWithDmcLockAcquiredEx();
  }
  else
  {
    GreLockVisRgn();
    v9 = *(_QWORD **)(UserSessionState + 44144);
    v12 = W32GetUserSessionState(v11, v10);
    GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v12 + 58104) + 40LL), 0LL, v9, 1);
    GreUnlockVisRgn();
  }
  result = v2;
  *(_QWORD *)(UserSessionState + 44144) = 0LL;
  return result;
}
