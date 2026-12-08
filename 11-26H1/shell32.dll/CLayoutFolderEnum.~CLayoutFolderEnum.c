/*
 * XREFs of ??1CLayoutFolderEnum@@EEAA@XZ
 * Callers:
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CLayoutFolder@@UEAAKXZ
 */

void __fastcall CLayoutFolderEnum::~CLayoutFolderEnum(CLayoutFolderEnum *this)
{
  *(_QWORD *)this = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}
