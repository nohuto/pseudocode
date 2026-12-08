/*
 * XREFs of _EnableSessionForMMCSS
 * Callers:
 *     EditionEnableSessionForMMCSS
 * Callees:
 *     WakeRIT
 */

__int64 __fastcall EnableSessionForMMCSS(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  if ( (_DWORD)a1 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(a1, a2) + 21040), 0x1000u);
  }
  else
  {
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(a1, a2) + 21040), 0xFFFFEFFF);
  }
  WakeRIT(4LL, v2);
  UserSessionState = W32GetUserSessionState(v4, v3);
  KeSetEvent(*(PRKEVENT *)(UserSessionState + 64320), 1, 0);
  return 1LL;
}
