/*
 * XREFs of ??1CControlPanelDataWorkItem@@MEAA@XZ
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CControlPanelTasks@@QEAAKXZ
 *     ?Release@IBDATA@@QEAAKXZ
 */

void __fastcall CControlPanelDataWorkItem::~CControlPanelDataWorkItem(CControlPanelDataWorkItem *this)
{
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 16);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  IBDATA::Release(*((IBDATA **)this + 12));
  IBDATA::Release(*((IBDATA **)this + 13));
  CControlPanelTasks::Release(*((CControlPanelTasks **)this + 14));
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
