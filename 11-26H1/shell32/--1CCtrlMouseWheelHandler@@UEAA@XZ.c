/*
 * XREFs of ??1CCtrlMouseWheelHandler@@UEAA@XZ @ 0x1803A8C04
 * Callers:
 *     ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z @ 0x1803A8DC0 (--_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CCtrlMouseWheelHandler::~CCtrlMouseWheelHandler(CCtrlMouseWheelHandler *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  *(_QWORD *)this = &CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
