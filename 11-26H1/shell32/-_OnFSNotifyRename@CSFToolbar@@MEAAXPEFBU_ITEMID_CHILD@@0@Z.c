/*
 * XREFs of ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x180574A10
 * Callers:
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x18056CAA0 (-_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1801F1EFC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805754C8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_OnFSNotifyRename(CSFToolbar *this, const struct _ITEMID_CHILD *a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v5; // rax
  ITEMIDLIST **v6; // rdi
  ITEMIDLIST *v7; // rsi
  HWND v8; // rcx
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMID_CHILD *v10; // [rsp+38h] [rbp-C8h] BYREF
  struct TBBUTTONINFOW lParam; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v12[264]; // [rsp+70h] [rbp-90h] BYREF

  v9 = 0;
  memset(&lParam, 0, sizeof(lParam));
  lParam.dwMask = 48;
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, &lParam, &v9, &v10) >= 0 )
  {
    v5 = ILCloneFirst(a3);
    if ( v5 )
    {
      v6 = *(ITEMIDLIST ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8LL * v9);
      if ( v6 )
      {
        v7 = *v6;
        *v6 = (ITEMIDLIST *)v5;
        if ( DisplayNameOfW(*((_QWORD *)this + 27), v5, 0, v12, 0x104u) >= 0 )
        {
          if ( lParam.lParam )
            *(_QWORD *)(lParam.lParam + 24) = v6;
          v8 = (HWND)*((_QWORD *)this + 30);
          lParam.pszText = v12;
          lParam.dwMask = 2;
          SendMessageW(v8, 0x440u, lParam.idCommand, (LPARAM)&lParam);
          *((_DWORD *)this + 92) |= 0x100000u;
          CSFToolbar::_RememberOrder(this);
        }
      }
      else
      {
        v7 = (ITEMIDLIST *)v5;
      }
      ILFree(v7);
    }
  }
}
