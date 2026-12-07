/*
 * XREFs of ?xxxMKButtonClick@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxMKButtonDoubleClick@@YAHG@Z
 * Callees:
 *     ?xxxMKButtonSetState@@YAHG@Z
 */

__int64 __fastcall xxxMKButtonClick(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx

  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 68144) & 0x2000) == 0 )
  {
    xxxMKButtonSetState(1LL, v2);
    xxxMKButtonSetState(0LL, v3);
    xxxMKButtonSetState(1LL, v4);
  }
  return 0LL;
}
