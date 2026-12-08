/*
 * XREFs of ??1CFolderItem@@EEAA@XZ
 * Callers:
 *     ??_ECFolderItem@@EEAAPEAXI@Z
 *     ?Release@CFolderItem@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CFolder@@UEAAKXZ
 */

void __fastcall CFolderItem::~CFolderItem(CFolderItem *this)
{
  CFolder *v2; // rcx

  *(_QWORD *)this = &CFolderItem::`vftable'{for `FolderItem2'};
  *((_QWORD *)this + 1) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolderItem::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 5) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  ILFree(*((LPITEMIDLIST *)this + 12));
  v2 = (CFolder *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    CFolder::Release(v2);
  }
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
}
