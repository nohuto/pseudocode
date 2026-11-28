/*
 * XREFs of SHELL32_SendToMenu_VerifyTargetedCommand @ 0x180035650
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSendToMenu@@QEAA@XZ @ 0x180035790 (--0CSendToMenu@@QEAA@XZ.c)
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180035800 (-_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x180035994 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x1800359E0 (-Release@CSendToMenu@@UEAAKXZ.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x180035B50 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_SendToMenu_VerifyTargetedCommand(
        IUnknown *punk,
        struct IDataObject *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        unsigned __int16 *a4)
{
  int VerbOnWrappedMenu; // edi
  CSendToMenu *v9; // rax
  CSendToMenu *v10; // rax
  CSendToMenu *v11; // rbx
  struct IShellItem *v13; // [rsp+20h] [rbp-48h] BYREF

  VerbOnWrappedMenu = -2147024882;
  v9 = (CSendToMenu *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CSendToMenu::CSendToMenu(v9);
    v11 = v10;
    if ( v10 )
    {
      VerbOnWrappedMenu = CSendToMenu::_InitializeWrappedMenu(v10, punk, a2, a3);
      if ( VerbOnWrappedMenu < 0 )
      {
        CSendToMenu::Release(v11);
      }
      else
      {
        v13 = 0LL;
        VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu(v11, a4, &v13);
        if ( v13 )
          ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
        CSendToMenu::ReleaseWrappedMenu(v11);
      }
    }
  }
  return (unsigned int)VerbOnWrappedMenu;
}
