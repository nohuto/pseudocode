/*
 * XREFs of ??_GCControlPanelCategoryFolder@@AEAAPEAXI@Z @ 0x18012CE00
 * Callers:
 *     CControlPanelCategory_CreateInstance @ 0x18012CCB0 (CControlPanelCategory_CreateInstance.c)
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x18012CDD0 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CControlPanelCategoryFolder *__fastcall CControlPanelCategoryFolder::`scalar deleting destructor'(
        CControlPanelCategoryFolder *this)
{
  *(_QWORD *)this = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
  ILFree(*((LPITEMIDLIST *)this + 6));
  operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
