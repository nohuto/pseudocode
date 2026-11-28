/*
 * XREFs of ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x180435990
 * Callers:
 *     ??_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z @ 0x180435C50 (--_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CHomeGroupUserGroupedFolder::~CHomeGroupUserGroupedFolder(CHomeGroupUserGroupedFolder *this)
{
  *(_QWORD *)this = &CHomeGroupUserGroupedFolder::`vftable'{for `CItemIDFactory<ITEMID,1495602435>'};
  *((_QWORD *)this + 2) = &CHomeGroupUserGroupedFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 3) = &CHomeGroupUserGroupedFolder::`vftable'{for `IShellFolder3'};
  *((_QWORD *)this + 4) = &CHomeGroupUserGroupedFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 5) = &CHomeGroupUserGroupedFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 6) = &CHomeGroupUserGroupedFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 7) = &CHomeGroupUserGroupedFolder::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_QWORD *)this + 8) = &CHomeGroupUserGroupedFolder::`vftable'{for `INavigationRelatedItem'};
  *((_QWORD *)this + 9) = &CHomeGroupUserGroupedFolder::`vftable'{for `IViewResultRelatedItem'};
  *((_QWORD *)this + 10) = &CHomeGroupUserGroupedFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 11) = &CHomeGroupUserGroupedFolder::`vftable'{for `IDBFolderPriv'};
  *((_QWORD *)this + 12) = &CHomeGroupUserGroupedFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 13) = &CHomeGroupUserGroupedFolder::`vftable'{for `IExplorerPaneVisibility'};
  CoTaskMemFree(*((LPVOID *)this + 15));
  SafeRelease<IShellItemArray>((__int64 *)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  CItemIDFactory<NSITEM,3203132928>::~CItemIDFactory<NSITEM,3203132928>(this);
}
