/*
 * XREFs of ?UnregisterForSoftwareCursorChangeNotification@CWindowList@@QEAAXPEAUISoftwareCursorChangeListener@@@Z
 * Callers:
 *     ??1CMagnifierControl@@EEAA@XZ
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 *     ?OnMagnifierDestroy@CMagnifierControl@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     CWindowList::ForEachSoftwareCursorListener__CWindowList::UnregisterForSoftwareCursorChangeNotification_::_2_::_lambda_1___
 */

void __fastcall CWindowList::UnregisterForSoftwareCursorChangeNotification(
        CWindowList *this,
        struct ISoftwareCursorChangeListener *a2)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  struct ISoftwareCursorChangeListener *v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  v2[1] = this;
  v2[0] = &v3;
  CWindowList::ForEachSoftwareCursorListener__CWindowList::UnregisterForSoftwareCursorChangeNotification_::_2_::_lambda_1___(
    (__int64)this,
    (__int64)v2);
}
