/*
 * XREFs of ?EnableInputHooksHelper@CDesktopManager@@SAJ_N0PEBGPEAPEAUHWND__@@@Z
 * Callers:
 *     ?EnableInputHooksHelper@CDesktopManager@@SAJ_N0PEBGPEAPEAUHWND__@@@Z
 *     ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 * Callees:
 *     ?EnableInputHooksHelper@CDesktopManager@@SAJ_N0PEBGPEAPEAUHWND__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetForegroundWindowAsync@CDesktopManager@@SAJPEAUHWND__@@0_N@Z
 */

__int64 __fastcall CDesktopManager::EnableInputHooksHelper(char a1, char a2, const unsigned __int16 *a3, HWND *a4)
{
  unsigned int v6; // esi
  HWND ForegroundWindow; // r15
  HWND WindowInBand; // rax
  HWND v9; // r14
  HWND v11; // rcx
  unsigned int v12; // eax
  DWORD v13; // r9d
  HCURSOR CursorW; // rax

  v6 = 0;
  if ( CDesktopManager::s_pDesktopManagerInstance )
  {
    if ( a1 )
    {
      ForegroundWindow = GetForegroundWindow();
      SendNotifyMessageW(ForegroundWindow, 0x1Fu, 0LL, 0LL);
      WindowInBand = (HWND)CreateWindowInBand(136LL, (__int64)L"LivePreview", 0LL);
      v9 = WindowInBand;
      if ( WindowInBand )
      {
        *a4 = WindowInBand;
        ChangeWindowMessageFilterEx(WindowInBand, 0x319u, 1u, 0LL);
        ChangeWindowMessageFilterEx(v9, 0x112u, 1u, 0LL);
        ChangeWindowMessageFilterEx(v9, 0x1Fu, 1u, 0LL);
        ChangeWindowMessageFilterEx(v9, 6u, 1u, 0LL);
        ChangeWindowMessageFilterEx(v9, 0x3Du, 1u, 0LL);
        if ( a2 )
        {
          return v6;
        }
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 144) = ForegroundWindow;
        v6 = CDesktopManager::SetForegroundWindowAsync(v9, (WPARAM)v9);
        v13 = v6;
        if ( (v6 & 0x80000000) == 0 )
        {
          CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
          SetCursor(CursorW);
          return v6;
        }
        v12 = 2968;
      }
      else
      {
        v6 = -2147024890;
        v12 = 2951;
        v13 = -2147024890;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107378, 2LL, v13, v12, 0LL);
      CDesktopManager::EnableInputHooksHelper(0, 0, L"LivePreview", a4);
      return v6;
    }
    if ( *a4 )
    {
      LockSetForegroundWindow(2u);
      v11 = (HWND)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 144);
      if ( v11 )
      {
        if ( IsWindow(v11) )
        {
          CDesktopManager::SetForegroundWindowAsync(*a4, *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 144));
        }
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 144) = 0LL;
      }
      PostMessageW(*a4, 0x10u, 0LL, 0LL);
      *a4 = 0LL;
    }
  }
  return v6;
}
