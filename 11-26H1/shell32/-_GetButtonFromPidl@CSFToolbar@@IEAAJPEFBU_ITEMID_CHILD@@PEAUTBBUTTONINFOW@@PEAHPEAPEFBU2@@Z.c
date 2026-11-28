/*
 * XREFs of ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1801F1EFC
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18055B360 (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180568BF0 (-CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18056C950 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056D014 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18056E9F0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805718A0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180574970 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x180574A10 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x180574B70 (-_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x180573F78 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_GetButtonFromPidl(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        struct TBBUTTONINFOW *a3,
        int *a4,
        const struct _ITEMID_CHILD **a5)
{
  int *v9; // rbx
  int v10; // ebx
  const struct _ITEMID_CHILD **v11; // r12
  int v12; // eax
  signed int v13; // eax

  if ( a5 )
    *a5 = 0LL;
  v9 = (int *)*((_QWORD *)this + 35);
  if ( v9 )
  {
    v10 = *v9;
    while ( --v10 >= 0 )
    {
      v11 = *(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8LL * v10);
      if ( a2 == *v11
        || a2
        && *v11
        && !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *))(**((_QWORD **)this + 27)
                                                                                         + 56LL))(
              *((_QWORD *)this + 27),
              0LL,
              a2) )
      {
        if ( a4 )
          *a4 = v10;
        if ( a3 )
        {
          v12 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 416LL))(this, (unsigned int)v10);
          v13 = CSFToolbar::_IndexToID(this, v12);
          if ( v13 == -1
            || (a3->cbSize = 48, (unsigned int)SendMessageW(*((HWND *)this + 30), 0x43Fu, v13, (LPARAM)a3) == -1) )
          {
            *(_OWORD *)&a3->cbSize = 0LL;
            *(_OWORD *)&a3->fsState = 0LL;
            *(_OWORD *)&a3->pszText = 0LL;
          }
        }
        if ( a5 )
          *a5 = *v11;
        return 0LL;
      }
    }
  }
  return 2147500037LL;
}
