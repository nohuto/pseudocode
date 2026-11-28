/*
 * XREFs of ??_GCControlPanelCategoryFolder@@AEAAPEAXI@Z @ 0x1801E635C
 * Callers:
 *     CControlPanelCategory_CreateInstance @ 0x1800C61A0 (CControlPanelCategory_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CControlPanelCategoryFolder *__fastcall CControlPanelCategoryFolder::`scalar deleting destructor'(
        CControlPanelCategoryFolder *this)
{
  *(_QWORD *)this = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  CZeroInitNew::operator delete(this);
  return this;
}
