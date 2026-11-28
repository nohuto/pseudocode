/*
 * XREFs of ??1CRemovePropertiesDropTarget@@EEAA@XZ @ 0x18043101C
 * Callers:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x180431110 (--_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CRemovePropertiesDropTarget::~CRemovePropertiesDropTarget(CRemovePropertiesDropTarget *this)
{
  *((_QWORD *)this + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
