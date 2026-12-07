/*
 * XREFs of _EnableSessionForMMCSS
 * Callers:
 *     EditionEnableSessionForMMCSS
 * Callees:
 *     WakeRIT
 */

__int64 __fastcall EnableSessionForMMCSS(int a1, int a2, __int64 a3)
{
  int v3; // edx
  __int64 v4; // r8
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rax

  if ( a1 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(a1, a2, a3) + 21040), 0x1000u);
  }
  else
  {
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(0, a2, a3) + 21040), 0xFFFFEFFF);
  }
  WakeRIT(4u, v3, v4);
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  KeSetEvent(*(PRKEVENT *)(UserSessionState + 64320), 1, 0);
  return 1LL;
}
