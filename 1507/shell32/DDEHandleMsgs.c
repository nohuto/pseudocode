/*
 * XREFs of DDEHandleMsgs @ 0x18049ECB0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x18049E538 (-_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x18049E710 (-_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18049E874 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall DDEHandleMsgs(HWND a1, HWND a2, HWND a3, void *lParam)
{
  __int64 result; // rax
  HWND v5; // rdx

  if ( (_DWORD)a2 == 992 )
    return _HandleDDEInitiateAndAck(a1, (int)a2, a3, (LPARAM)lParam);
  if ( (_DWORD)a2 == 993 )
    return _HandleDDETerminate(a1, 0x3E1u, a3, (LPARAM)lParam);
  if ( (unsigned int)a2 <= 0x3E1 )
    return 0LL;
  if ( (unsigned int)a2 <= 0x3E3 )
    return _ForwardDDEMsgs(a1, g_hwndDDEML, (UINT)a2, (WPARAM)a3, (LPARAM)lParam, 0);
  if ( (_DWORD)a2 == 996 )
    return _HandleDDEInitiateAndAck(a1, (int)a2, a3, (LPARAM)lParam);
  if ( (_DWORD)a2 != 997 )
  {
    if ( (unsigned int)a2 > 0x3E7 )
    {
      if ( (_DWORD)a2 == 1000 )
        return _HandleDDEExecute(a1, a2, 0x3E8u, a3, lParam);
      return 0LL;
    }
    return _ForwardDDEMsgs(a1, g_hwndDDEML, (UINT)a2, (WPARAM)a3, (LPARAM)lParam, 0);
  }
  v5 = g_hwndDDEML;
  result = 0LL;
  if ( a3 == g_hwndDDEML )
  {
    v5 = g_hwndClient;
  }
  else if ( a3 != g_hwndClient )
  {
    return result;
  }
  return _ForwardDDEMsgs(a1, v5, 0x3E5u, (WPARAM)a3, (LPARAM)lParam, 0);
}
