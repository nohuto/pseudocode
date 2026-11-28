/*
 * XREFs of ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x18017C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x18017C3DC (-IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenWithMenu::QueryContextMenu(
        COpenWithMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        __int16 a6)
{
  const WCHAR *v10; // rcx
  int v11; // edi
  const WCHAR *v13; // rcx
  HMENU PopupMenu; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+20h] [rbp-E0h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[80]; // [rsp+80h] [rbp-80h] BYREF

  *((_DWORD *)this + 17) = a4;
  if ( !PathIsExe(*((PCWSTR *)this + 12)) && !(unsigned int)PathIsLnk(*((_QWORD *)this + 12)) )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 12);
    if ( !v10 || StrCmpICW(v10, L".symlink") )
    {
      v11 = 0;
      if ( (a6 & 0x800) == 0 )
      {
        v13 = (const WCHAR *)*((_QWORD *)this + 12);
        if ( v13 )
        {
          if ( *v13 )
          {
            ppEnumHandler = 0LL;
            if ( SHAssocEnumHandlers(v13, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler) >= 0 )
            {
              v11 = IsAssocHandlerNumberMoreThan(1u, ppEnumHandler);
              ((void (__fastcall *)(IEnumAssocHandlers *))ppEnumHandler->lpVtbl->Release)(ppEnumHandler);
            }
          }
        }
      }
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      LoadStringW(g_hinst, 5377 - (v11 != 0), Buffer, 80);
      if ( v11 )
      {
        PopupMenu = CreatePopupMenu();
        *((_QWORD *)this + 7) = PopupMenu;
        if ( !PopupMenu )
          return 17LL;
        *(_QWORD *)&mi.fMask = 50LL;
        mi.wID = a4 + 2;
        mi.dwTypeData = Buffer;
        *((_DWORD *)this + 16) = 1;
        InsertMenuItemW(PopupMenu, 0, 1, &mi);
        mi.hSubMenu = (HMENU)*((_QWORD *)this + 7);
        *(_QWORD *)&mi.fMask = 22LL;
      }
      else
      {
        *(_QWORD *)&mi.fMask = 50LL;
      }
      mi.wID = a4;
      mi.dwTypeData = Buffer;
      InsertMenuItemW(a2, a3, 1, &mi);
      return 17LL;
    }
  }
  return 0LL;
}
