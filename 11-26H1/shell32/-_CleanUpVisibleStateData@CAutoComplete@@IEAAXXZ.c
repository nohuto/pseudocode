/*
 * XREFs of ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x180048490
 * Callers:
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x18004815C (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180047554 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CAutoComplete::_CleanUpVisibleStateData(HWND *this)
{
  HWND v2; // rcx
  int v3; // edi
  HWND v4; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+2Ch] [rbp-6Ch]
  int v7; // [rsp+30h] [rbp-68h]

  CAutoComplete::_UnSubClassParent((CAutoComplete *)this, this[141]);
  AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
  if ( CAutoComplete::s_hhookMouse )
  {
    UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    CAutoComplete::s_hhookMouse = 0LL;
  }
  ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
  v2 = this[161];
  CAutoComplete::s_hwndDropDown = 0LL;
  v3 = SendMessageW(v2, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( v3 )
  {
    memset_0(&lParam, 0, 0x58uLL);
    v4 = this[161];
    v7 = 15;
    v6 = 0;
    SendMessageW(v4, 0x102Bu, v3, (LPARAM)&lParam);
  }
}
