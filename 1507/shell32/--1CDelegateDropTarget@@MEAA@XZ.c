/*
 * XREFs of ??1CDelegateDropTarget@@MEAA@XZ @ 0x18005D2E4
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18006025C (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18053CA04 (--1CSFToolbar@@MEAA@XZ.c)
 *     ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x180584220 (--_GCDelegateDropTarget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CDelegateDropTarget::~CDelegateDropTarget(CDelegateDropTarget *this)
{
  *(_QWORD *)this = &CDelegateDropTarget::`vftable';
  SafeRelease<IDataObject>((char *)this + 8);
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
}
