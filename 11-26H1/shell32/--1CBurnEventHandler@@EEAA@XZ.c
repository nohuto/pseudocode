/*
 * XREFs of ??1CBurnEventHandler@@EEAA@XZ @ 0x1802C1B64
 * Callers:
 *     ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x1802C1CB0 (--_GCBurnEventHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CBurnEventHandler::~CBurnEventHandler(CBurnEventHandler *this)
{
  *(_QWORD *)this = &CBurnEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
