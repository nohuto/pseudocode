/*
 * XREFs of EnsureArbitraryDpiServerInfoForDpi
 * Callers:
 *     GetDpiServerInfoForDpi
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 *     EnsureDpiServerInfoForDpi
 */

__int64 __fastcall EnsureArbitraryDpiServerInfoForDpi(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // di
  __int64 UserSessionState; // rsi
  struct HLFONT__ **v4; // rbx
  __int16 v5; // ax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = (struct HLFONT__ **)(UserSessionState + 67504);
  v5 = *(_WORD *)(UserSessionState + 67608);
  if ( v5 != v2 )
  {
    if ( v5 )
    {
      ClearDpiServerInfo(v4);
    }
    EnsureDpiServerInfoForDpi((__int64)v4, v2);
    *(_WORD *)(UserSessionState + 67608) = v2;
  }
  return UserSessionState + 67504;
}
