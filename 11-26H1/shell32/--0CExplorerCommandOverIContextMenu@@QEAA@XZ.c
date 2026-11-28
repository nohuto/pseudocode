/*
 * XREFs of ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180411970
 * Callers:
 *     CExplorerCommandOverIContextMenu_CreateInstance @ 0x180412B20 (CExplorerCommandOverIContextMenu_CreateInstance.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z @ 0x18007C1E0 (--0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z.c)
 *     ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1801A5EB0 (-AddRef@CResultsMenuCB@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
CExplorerCommandOverIContextMenu *__fastcall CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(
        CExplorerCommandOverIContextMenu *this)
{
  CResultsMenuCB *v2; // rcx

  CExplorerCommandBase::CExplorerCommandBase(this, &CLSID_ExplorerCommandOverIContextMenu, 0LL, 0LL, 0LL, 0, 0, 0);
  *(_QWORD *)v2 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v2 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  CResultsMenuCB::AddRef(v2);
  *(_QWORD *)this = &CExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerCommandOverIContextMenu::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 10) = &CExplorerCommandOverIContextMenu::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
