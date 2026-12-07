/*
 * XREFs of ?xxxMKButtonSetState@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxMKButtonClick@@YAHG@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callees:
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     MouseButtonAction
 */

__int64 __fastcall xxxMKButtonSetState(__int64 a1, __int64 a2)
{
  __int16 v2; // bx
  BOOL v3; // ebp
  __int64 UserSessionState; // rsi
  __int64 v5; // r8
  __int16 v6; // cx
  __int16 v7; // di
  __int16 v8; // di

  v2 = a1;
  v3 = (_WORD)a1 != 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(_WORD *)(UserSessionState + 21772);
  v7 = *(_WORD *)(UserSessionState + 21774);
  if ( v2 )
  {
    v8 = v6 & ~v7;
  }
  else
  {
    v8 = v6 | v7;
  }
  if ( (((unsigned __int8)v8 ^ (unsigned __int8)v6) & 1) != 0 )
  {
    MouseButtonAction(1LL, v3, v5);
  }
  if ( ((*(_BYTE *)(UserSessionState + 21772) ^ (unsigned __int8)v8) & 2) != 0 )
  {
    MouseButtonAction(2LL, v3, v5);
  }
  *(_WORD *)(UserSessionState + 21772) = v8;
  ApiSetEditionPostAccessibilitySettingChangedEvent(3LL);
  return 0LL;
}
