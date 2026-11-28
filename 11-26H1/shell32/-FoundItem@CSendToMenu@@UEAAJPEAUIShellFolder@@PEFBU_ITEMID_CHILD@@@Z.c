/*
 * XREFs of ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180134E90
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180134E40 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180134F34 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSendToMenu::FoundItem(CSendToMenu *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  HRESULT v4; // edi
  struct IShellItem2 *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this - 4) && *((_QWORD *)this + 5) && *((_DWORD *)this + 6) < 0x2Eu )
  {
    v6 = 0LL;
    v4 = SHCreateItemWithParent(0LL, a2, a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v6);
    if ( v4 >= 0 )
    {
      CSendToMenu::_AddSendToItem((CSendToMenu *)((char *)this - 40), v6);
      ((void (__fastcall *)(struct IShellItem2 *))v6->lpVtbl->Release)(v6);
    }
  }
  else
  {
    return (unsigned int)-2147023673;
  }
  return (unsigned int)v4;
}
