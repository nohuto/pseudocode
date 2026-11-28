/*
 * XREFs of DDEHandleMsgs @ 0x1804E0680
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804DFE5C (-_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804E010C (-_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804E02B0 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall DDEHandleMsgs(HWND hWnd, HWND a2, HWND a3, void *a4)
{
  HWND v6; // rdi
  __int64 result; // rax
  HWND v8; // rdx
  UINT v9; // r8d

  v6 = hWnd;
  switch ( (_DWORD)a2 )
  {
    case 0x3E0:
      return _HandleDDEInitiateAndAck(hWnd, (int)a2, a3, (LPARAM)a4);
    case 0x3E1:
      v8 = g_hwndDDEML;
      if ( a3 == g_hwndDDEML )
      {
        KillTimer(hWnd, 1uLL);
        v8 = g_hwndClient;
        g_hwndClient = 0LL;
        hWnd = v6;
        g_hwndDDEML = 0LL;
        g_dwAppFlags = 0;
      }
      else
      {
        result = 0LL;
        if ( a3 != g_hwndClient )
          return result;
      }
      v9 = 993;
      return _ForwardDDEMsgs(hWnd, v8, v9, (WPARAM)a3, (LPARAM)a4, 0);
    case 0x3E2:
    case 0x3E3:
      goto LABEL_16;
    case 0x3E4:
      return _HandleDDEInitiateAndAck(hWnd, (int)a2, a3, (LPARAM)a4);
    case 0x3E5:
      v8 = g_hwndDDEML;
      result = 0LL;
      if ( a3 == g_hwndDDEML )
      {
        v8 = g_hwndClient;
        v9 = 997;
      }
      else
      {
        if ( a3 != g_hwndClient )
          return result;
        v9 = 997;
      }
      return _ForwardDDEMsgs(hWnd, v8, v9, (WPARAM)a3, (LPARAM)a4, 0);
    case 0x3E6:
    case 0x3E7:
LABEL_16:
      v9 = (unsigned int)a2;
      v8 = g_hwndDDEML;
      return _ForwardDDEMsgs(hWnd, v8, v9, (WPARAM)a3, (LPARAM)a4, 0);
    case 0x3E8:
      return _HandleDDEExecute(hWnd, a2, 0x3E8u, a3, a4);
    default:
      return 0LL;
  }
}
