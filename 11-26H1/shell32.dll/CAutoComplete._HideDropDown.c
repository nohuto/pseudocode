/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?Enable@CAutoComplete@@UEAAJH@Z
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z
 *     ?Show@CAutoComplete@@UEAAJH@Z
 * Callees:
 *     __security_check_cookie
 *     _lambda_c47bb9b9fd372ce0eb3d51b99b54e8d0_::operator()
 *     SyncMSAAFocusWithWin32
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
