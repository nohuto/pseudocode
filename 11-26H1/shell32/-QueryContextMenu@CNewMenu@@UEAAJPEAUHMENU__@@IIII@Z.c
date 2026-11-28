/*
 * XREFs of ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BA10
 * Callers:
 *     <none>
 * Callees:
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x18004BC1C (-ConsolidateMenuItems@CNewMenu@@AEAA_NXZ.c)
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006F59C (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CNewMenu::QueryContextMenu(
        CNewMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU PopupMenu; // rax
  HMENU v11; // rcx
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF

  if ( (a6 & 3) != 0 || IsIDListFolderTargetReadOnly(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 6)) )
    return 0LL;
  *((_DWORD *)this + 24) = a6;
  CNewMenu::ConsolidateMenuItems((CNewMenu *)((char *)this - 24));
  *((_DWORD *)this + 10) = a4;
  GetCursorPos((LPPOINT)this + 7);
  PopupMenu = CreatePopupMenu();
  *((_QWORD *)this + 4) = PopupMenu;
  if ( !PopupMenu )
    return 2147500037LL;
  LoadStringW(g_hinst, 0x766Bu, Buffer, 80);
  mi.cbSize = 80;
  memset_0(&mi.fMask, 0, 0x4CuLL);
  v11 = (HMENU)*((_QWORD *)this + 4);
  mi.wID = a4 + 3;
  *(_QWORD *)&mi.fMask = 18LL;
  mi.dwTypeData = Buffer;
  InsertMenuItemW(v11, 0, 1, &mi);
  memset_0(&mi, 0, sizeof(mi));
  mi.hSubMenu = (HMENU)*((_QWORD *)this + 4);
  mi.cbSize = 80;
  mi.dwTypeData = Buffer;
  *(_QWORD *)&mi.fMask = 54LL;
  mi.wID = a4;
  mi.dwItemData = 0LL;
  InsertMenuItemW(a2, a3, 1, &mi);
  return 64LL;
}
