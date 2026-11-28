/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180046DE8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x18004815C (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180048620 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x180048760 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800AD6F8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1801AF98C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801CA0EC (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180467030 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180467DF0 (-Show@CAutoComplete@@UEAAJH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     _lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_::operator() @ 0x180221FEC (_lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_--operator().c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SyncMSAAFocusWithWin32 @ 0x18053E558 (SyncMSAAFocusWithWin32.c)
 */

void __fastcall CAutoComplete::_HideDropDown(CAutoComplete *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  LONG left; // r8d
  LONG bottom; // r9d
  HWND v6; // r10
  __int64 v7; // rdx
  struct IRawElementProviderSimple **v8; // r8
  int v9; // ecx
  int cy; // [rsp+28h] [rbp-40h]
  CAutoComplete *v11; // [rsp+40h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-20h] BYREF

  v2 = (HWND)*((_QWORD *)this + 160);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*((HWND *)this + 160), 0);
      SyncMSAAFocusWithWin32();
    }
    v3 = (HWND)*((_QWORD *)this + 141);
    Rect = 0LL;
    GetWindowRect(v3, &Rect);
    left = Rect.left;
    bottom = Rect.bottom;
    v6 = (HWND)*((_QWORD *)this + 160);
    if ( (*((_BYTE *)this + 1252) & 4) != 0 )
    {
      SetWindowPos(v6, 0LL, Rect.left, Rect.bottom, *((_DWORD *)this + 328), *((_DWORD *)this + 329), 0x210u);
    }
    else
    {
      v9 = Rect.right - Rect.left;
      cy = *((_DWORD *)this + 353);
      *((_DWORD *)this + 328) = Rect.right - Rect.left;
      SetWindowPos(v6, 0LL, left, bottom, v9, cy, 0x210u);
    }
    v11 = this;
    lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_::operator()((__int64 *)&v11, v7, v8);
  }
}
