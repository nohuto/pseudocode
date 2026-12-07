/*
 * XREFs of ?MKButtonSelect@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

__int64 __fastcall MKButtonSelect(__int64 a1, __int64 a2)
{
  *(_WORD *)(W32GetUserSessionState(a1, a2) + 21774) = a1;
  ApiSetEditionPostAccessibilitySettingChangedEvent(3LL);
  return 0LL;
}
