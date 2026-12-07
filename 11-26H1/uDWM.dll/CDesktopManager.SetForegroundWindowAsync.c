/*
 * XREFs of ?SetForegroundWindowAsync@CDesktopManager@@SAJPEAUHWND__@@0_N@Z
 * Callers:
 *     ?EnableInputHooksHelper@CDesktopManager@@SAJ_N0PEBGPEAPEAUHWND__@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopManager::SetForegroundWindowAsync(HWND hWnd, WPARAM wParam)
{
  signed __int32 v2; // ebx
  signed __int32 LastError; // eax

  v2 = 0;
  if ( CDesktopManager::s_pDesktopManagerInstance )
  {
    if ( *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 142) )
    {
      if ( hWnd )
      {
        SetLastError(0);
        if ( !PostMessageW(hWnd, 0x404u, wParam, 1LL) )
        {
          LastError = GetLastError();
          v2 = LastError;
          if ( LastError > 0 )
          {
            v2 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v2 >= 0 )
          {
            v2 = -2003304445;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xC3Au, 0LL);
        }
      }
    }
  }
  return (unsigned int)v2;
}
