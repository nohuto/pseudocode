/*
 * XREFs of ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180529904
 * Callers:
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x180529940 (--1CSaveLocationsTask@@MEAA@XZ.c)
 *     ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z @ 0x180529970 (--_GCCheckLocationIndexedTask@@UEAAPEAXI@Z.c)
 *     ??_GCManageLibraryTaskBase@@MEAAPEAXI@Z @ 0x1805299B0 (--_GCManageLibraryTaskBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1801C6C20 (-Release@CEventResult@@QEAAKXZ.c)
 */

void __fastcall CManageLibraryTaskBase::~CManageLibraryTaskBase(CManageLibraryTaskBase *this)
{
  CEventResult *v2; // rcx

  *(_QWORD *)this = &CManageLibraryTaskBase::`vftable';
  v2 = (CEventResult *)*((_QWORD *)this + 3);
  if ( v2 )
    CEventResult::Release(v2);
  ILFree(*((LPITEMIDLIST *)this + 4));
}
