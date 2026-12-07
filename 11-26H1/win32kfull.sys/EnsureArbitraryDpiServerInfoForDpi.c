/*
 * XREFs of EnsureArbitraryDpiServerInfoForDpi
 * Callers:
 *     GetDpiServerInfoForDpi
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 *     EnsureDpiServerInfoForDpi
 */

__int64 __fastcall EnsureArbitraryDpiServerInfoForDpi(unsigned __int16 a1)
{
  __int64 UserSessionState; // rsi
  struct HLFONT__ **v3; // rbx
  __int16 v4; // ax

  UserSessionState = W32GetUserSessionState();
  v3 = (struct HLFONT__ **)(UserSessionState + 67504);
  v4 = *(_WORD *)(UserSessionState + 67608);
  if ( v4 != a1 )
  {
    if ( v4 )
    {
      ClearDpiServerInfo(v3);
    }
    EnsureDpiServerInfoForDpi((__int64)v3, a1);
    *(_WORD *)(UserSessionState + 67608) = a1;
  }
  return UserSessionState + 67504;
}
