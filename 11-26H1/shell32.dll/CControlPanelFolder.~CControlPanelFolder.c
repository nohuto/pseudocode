/*
 * XREFs of ??1CControlPanelFolder@@MEAA@XZ
 * Callers:
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     DSA_DestroyCallback
 */

void __fastcall CControlPanelFolder::~CControlPanelFolder(CControlPanelFolder *this)
{
  __int64 i; // rdi
  void *v3; // rcx

  *(_QWORD *)this = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 5) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 6) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 8) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *((_QWORD *)this + 9) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 10) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 11) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 12) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  for ( i = 0LL; i != 5; ++i )
  {
    DSA_DestroyCallback(*((HDSA *)this + i + 23), CControlPanelFolder::_DestroyExtPropsRegValEntry, 0LL);
  }
  CPLD_Destroy((CControlPanelFolder *)((char *)this + 144));
  ILFree(*((LPITEMIDLIST *)this + 13));
  v3 = (void *)*((_QWORD *)this + 16);
  if ( v3 )
  {
    DeleteObject(v3);
    *((_QWORD *)this + 16) = 0LL;
  }
  SHWeakReleaseInterface((__int64)this + 32, (__int64)this + 112);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
