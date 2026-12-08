/*
 * XREFs of ??1CDelegateDropTarget@@MEAA@XZ
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ
 *     ??1CSFToolbar@@MEAA@XZ
 *     ??_GCDelegateDropTarget@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CDelegateDropTarget::~CDelegateDropTarget(CDelegateDropTarget *this)
{
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
}
