/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x180462454
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180462490 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
