/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
}
