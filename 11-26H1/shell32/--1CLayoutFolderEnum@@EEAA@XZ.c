/*
 * XREFs of ??1CLayoutFolderEnum@@EEAA@XZ @ 0x18044C778
 * Callers:
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x18044C878 (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180099D90 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

void __fastcall CLayoutFolderEnum::~CLayoutFolderEnum(CLayoutFolderEnum *this)
{
  *(_QWORD *)this = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}
