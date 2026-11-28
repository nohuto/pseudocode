/*
 * XREFs of ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180048620
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x180048850 (DefSubclassProc.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 */

LRESULT __fastcall CAutoComplete::s_ParentWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  LPARAM v6; // rdi
  WPARAM v7; // rsi
  UINT v8; // ebp
  HWND v9; // r14
  DWORD TickCount; // eax
  unsigned int v12; // ecx

  v6 = lParam;
  v7 = wParam;
  v8 = uMsg;
  v9 = hWnd;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  switch ( uMsg )
  {
    case 2u:
      RemoveWindowSubclass(hWnd, CAutoComplete::s_ParentWndProc, 0LL);
      break;
    case 5u:
      goto LABEL_19;
    case 6u:
      if ( !(_WORD)wParam )
LABEL_19:
        CAutoComplete::_HideDropDown((CAutoComplete *)dwRefData);
      break;
    case 0x47u:
      TickCount = GetTickCount();
      v12 = TickCount - dword_180729BD8;
      dword_180729BD8 = TickCount;
      if ( v12 > 0x64 && (*(_BYTE *)(v6 + 32) & 4) == 0 && IsWindowVisible(*(HWND *)(dwRefData + 1280)) )
        SetWindowPos(*(HWND *)(dwRefData + 1280), 0LL, 0, 0, 0, 0, 0x213u);
      break;
    case 0x86u:
      if ( *(_DWORD *)(dwRefData + 1416) )
        return 0LL;
      break;
    case 0x201u:
    case 0x204u:
    case 0x207u:
    case 0x216u:
      goto LABEL_19;
  }
  lParam = v6;
  wParam = v7;
  uMsg = v8;
  hWnd = v9;
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
