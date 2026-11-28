/*
 * XREFs of ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x18043E144
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043C05C (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043CF74 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x18043DCFC (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x18043F0DC (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditMouseButton(
        CMVPEditControl *this,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  HWND v7; // rcx
  LONG v8; // eax
  HWND v9; // rcx
  LONG v10; // edi
  struct _charrange v12; // [rsp+20h] [rbp-20h] BYREF
  int lParam; // [rsp+28h] [rbp-18h] BYREF
  int lParam_4; // [rsp+2Ch] [rbp-14h]
  WPARAM wParam; // [rsp+30h] [rbp-10h] BYREF

  v5 = 0;
  if ( *((char *)this + 696) < 0 && a2 == 513 )
  {
    v7 = (HWND)*((_QWORD *)this + 44);
    lParam = a4;
    lParam_4 = a5;
    v8 = SendMessageW(v7, 0xD7u, 0LL, (LPARAM)&lParam);
    v9 = (HWND)*((_QWORD *)this + 44);
    v10 = v8;
    wParam = 0LL;
    SendMessageW(v9, 0xD6u, (WPARAM)&wParam, v8);
    if ( v10 > 0 && (lParam_4 < SHIDWORD(wParam) || lParam < (int)wParam && lParam_4 > SHIDWORD(wParam)) )
      --v10;
    v12 = 0LL;
    CMVPEditControl::_GetPromptCharRange(this, &v12);
    if ( v10 >= v12.cpMin )
    {
      CMVPEditControl::_PlaceCursorInPromptText(this);
      return 1;
    }
  }
  else if ( a2 == 515 )
  {
    return (unsigned int)CMVPEditControl::_OnEditDoubleClick((HWND *)this, a4, a5);
  }
  return v5;
}
