/*
 * XREFs of ?Initialize@CTileNotificationsMessageHandler@@QEAAJXZ @ 0x18033E4A8
 * Callers:
 *     ?INTERNAL_Advise@CTileNotifications@@UEAAXPEAUITileNotificationSink@@PEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033D560 (-INTERNAL_Advise@CTileNotifications@@UEAAXPEAUITileNotificationSink@@PEAUIWpnPresentationEndpoin.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::Initialize(HWND *this)
{
  __int64 v2; // rax
  signed int Error; // ebx
  HWND v4; // rax

  v2 = SHCreateWorkerWindowW(CTileNotificationsMessageHandler::_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  Error = 0;
  this[2] = (HWND)v2;
  if ( v2 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !SetWindowTextW(this[2], L"TileNotificationsMessageHandler") )
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v4 = (HWND)RegisterPowerSettingNotification(this[2], &GUID_SESSION_DISPLAY_STATUS, 0);
      this[11] = v4;
      if ( v4 )
        return 0;
      else
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)Error;
}
