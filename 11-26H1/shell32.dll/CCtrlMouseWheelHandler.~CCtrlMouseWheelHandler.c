/*
 * XREFs of ??1CCtrlMouseWheelHandler@@UEAA@XZ
 * Callers:
 *     ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CCtrlMouseWheelHandler::~CCtrlMouseWheelHandler(CCtrlMouseWheelHandler *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
  *(_QWORD *)this = &CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
