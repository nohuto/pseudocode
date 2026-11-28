/*
 * XREFs of ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804E02B0
 * Callers:
 *     DDEHandleMsgs @ 0x1804E0680 (DDEHandleMsgs.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DDEML_Broadcast@@YAXI_K_J@Z @ 0x1804DCD08 (-DDEML_Broadcast@@YAXI_K_J@Z.c)
 *     ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1804DE648 (-GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z.c)
 *     ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804DFE5C (-_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 */

LRESULT __fastcall _HandleDDEInitiateAndAck(HWND hWnd, int a2, HWND a3, LPARAM a4)
{
  int v7; // esi
  ATOM v8; // ax
  ATOM v9; // bx
  __int64 v10; // rcx
  unsigned __int64 puiHi; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 puiLo; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String1[32]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ClassName[32]; // [rsp+C0h] [rbp-40h] BYREF

  puiHi = 0LL;
  puiLo = 0LL;
  if ( a2 == 992 )
  {
    if ( !g_hwndDde )
    {
      if ( dword_18072A230 )
        return 0LL;
      if ( a4 )
      {
        v7 = 0;
        GlobalGetAtomNameW(a4, Buffer, 32);
        GlobalGetAtomNameW(WORD1(a4), String1, 32);
      }
      else
      {
        v7 = 1;
        Buffer[0] = 0;
        String1[0] = 0;
      }
      g_dwAppFlags = GetDDEAppFlagsFromWindow(a3);
      if ( (g_dwAppFlags & 0x80u) != 0 && !lstrcmpiW(String1, L"Explorer") && !lstrcmpiW(Buffer, L"Explorer") )
        v7 = 1;
      if ( !lstrcmpiW(String1, L"Progman") && !lstrcmpiW(Buffer, L"Progman") || v7 )
      {
        g_hwndClient = a3;
        v8 = GlobalAddAtomW(L"Progman");
        dword_18072A230 = 1;
        v9 = v8;
        DDEML_Broadcast(v10, (WPARAM)hWnd, v8 | ((unsigned __int64)v8 << 16));
        dword_18072A230 = 0;
        GlobalDeleteAtom(v9);
        return 0LL;
      }
    }
    KillTimer(hWnd, 1uLL);
    return 0LL;
  }
  if ( a2 != 996 )
    return 0LL;
  if ( dword_18072A230 )
  {
    GetClassNameW(a3, ClassName, 32);
    g_hwndDDEML = a3;
    return _ForwardDDEMsgs(hWnd, g_hwndClient, 0x3E4u, (WPARAM)hWnd, a4, 1);
  }
  else
  {
    if ( (g_dwAppFlags & 0x100) != 0 )
    {
      UnpackDDElParam(0x3E4u, a4, &puiLo, &puiHi);
      if ( puiHi )
        GlobalFree((HGLOBAL)puiHi);
      return 0LL;
    }
    return _ForwardDDEMsgs(hWnd, g_hwndClient, 0x3E4u, (WPARAM)hWnd, a4, 0);
  }
}
