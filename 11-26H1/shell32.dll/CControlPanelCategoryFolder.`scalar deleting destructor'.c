/*
 * XREFs of ??_GCControlPanelCategoryFolder@@AEAAPEAXI@Z
 * Callers:
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ
 *     CControlPanelCategory_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
