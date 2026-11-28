/*
 * XREFs of ??0CSendToMenu@@QEAA@XZ @ 0x180035790
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x1800355E0 (CSendToMenu_CreateInstance.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x180035650 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x180035704 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CSendToMenu *__fastcall CSendToMenu::CSendToMenu(CSendToMenu *this)
{
  __int64 v1; // rcx

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 56) = 1;
  *(_QWORD *)(v1 + 16) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *(_QWORD *)v1 = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(v1 + 32) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v1 + 40) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *(_QWORD *)(v1 + 48) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  *(_DWORD *)(v1 + 88) = 0;
  *(_BYTE *)(v1 + 480) = 0;
  *(_QWORD *)(v1 + 96) = 0LL;
  return (CSendToMenu *)v1;
}
