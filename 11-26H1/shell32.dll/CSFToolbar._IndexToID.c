/*
 * XREFs of ?_IndexToID@CSFToolbar@@IEAAIH@Z
 * Callers:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CSFToolbar::_IndexToID(CSFToolbar *this, int a2)
{
  HWND v2; // rcx
  LRESULT v3; // rax
  unsigned int v4; // ecx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]

  v2 = (HWND)*((_QWORD *)this + 30);
  *(_OWORD *)lParam = 0LL;
  v7 = 0LL;
  v3 = SendMessageW(v2, 0x417u, a2, (LPARAM)lParam);
  v4 = -1;
  if ( v3 )
  {
    return HIDWORD(lParam[0]);
  }
  return v4;
}
