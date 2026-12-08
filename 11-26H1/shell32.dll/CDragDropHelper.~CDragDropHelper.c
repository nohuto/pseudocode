/*
 * XREFs of ??1CDragDropHelper@@QEAA@XZ
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 */

void __fastcall CDragDropHelper::~CDragDropHelper(CDragDropHelper *this)
{
  *(_QWORD *)this = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
  *((_QWORD *)this + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
  *((_QWORD *)this + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
  CDragDropHelper::_FreeDragData(this);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
}
