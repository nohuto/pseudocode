/*
 * XREFs of ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x1803A30E4
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1803A3340 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1803A4D94 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1803A4DCC (-Release@CControlPanelTasks@@QEAAKXZ.c)
 */

void __fastcall CControlPanelDataWorkItem::~CControlPanelDataWorkItem(CControlPanelDataWorkItem *this)
{
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  IBDATA::Release(*((IBDATA **)this + 12));
  IBDATA::Release(*((IBDATA **)this + 13));
  CControlPanelTasks::Release(*((CControlPanelTasks **)this + 14));
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
