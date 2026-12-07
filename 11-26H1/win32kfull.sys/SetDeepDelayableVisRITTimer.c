/*
 * XREFs of SetDeepDelayableVisRITTimer
 * Callers:
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     InternalSetTimer
 */

__int64 __fastcall SetDeepDelayableVisRITTimer(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = 864000000LL;
  if ( (*(_DWORD *)(UserSessionState + 63832) & 1) == 0 )
  {
    v6 = a2;
  }
  return InternalSetTimer(
           0LL,
           a1,
           v6,
           (__int64)zzzAnimateCursor,
           (*(_DWORD *)(UserSessionState + 63832) & 1) != 0 ? 0x36EE80 : 0,
           20);
}
