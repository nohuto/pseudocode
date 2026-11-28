/*
 * XREFs of SHIsVerbAvailableOnSelection @ 0x1804EF058
 * Callers:
 *     ?_CanPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023AAD0 (-_CanPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803E24A0 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804E9744 (GetMenuIndexForCanonicalVerb.c)
 *     IContextMenu_SetInvokeVerbs @ 0x1804E98B0 (IContextMenu_SetInvokeVerbs.c)
 *     DoesCanonicalVerbExist @ 0x1804EE5D4 (DoesCanonicalVerbExist.c)
 *     SHGetContextMenuOfSelection @ 0x1804EE670 (SHGetContextMenuOfSelection.c)
 */

__int64 __fastcall SHIsVerbAvailableOnSelection(
        IUnknown *punkSite,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        LPCSTR psz,
        IUnknown *punk)
{
  IUnknown *v7; // r12
  int v10; // esi
  HMENU PopupMenu; // r14
  UINT MenuIndexForCanonicalVerb; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF

  v7 = punk;
  LODWORD(punk->lpVtbl) = 0;
  v10 = SHGetContextMenuOfSelection(punkSite, a2, 0, &punk);
  if ( v10 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      if ( a4
        && ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &v15) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( SHStrDupA(psz, &ppwsz) >= 0 )
      {
        IContextMenu_SetInvokeVerbs(punk, (__int64)&ppwsz, 1u);
        CoTaskMemFree(ppwsz);
      }
      IUnknown_SetSite(punk, punkSite);
      v10 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
              punk,
              PopupMenu,
              0LL,
              1LL,
              0x7FFF,
              256);
      if ( v10 >= 0 && (unsigned int)DoesCanonicalVerbExist((__int64)punk, psz) )
      {
        if ( a5 )
        {
          LODWORD(v7->lpVtbl) = 1;
        }
        else
        {
          v10 = SHStrDupA(psz, &ppwsz);
          if ( v10 >= 0 )
          {
            MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (CDefFolderMenu *)punk, 1u, ppwsz);
            if ( MenuIndexForCanonicalVerb != -1
              && (GetMenuState(PopupMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
            {
              LODWORD(v7->lpVtbl) = 1;
            }
            CoTaskMemFree(ppwsz);
          }
        }
      }
      IUnknown_SetSite(punk, 0LL);
      DestroyMenu(PopupMenu);
    }
    else
    {
      v10 = -2147024882;
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v10;
}
