/*
 * XREFs of ??_GCFilterControl@@EEAAPEAXI@Z @ 0x1802B36DC
 * Callers:
 *     ??_ECFilterControl@@GBA@EAAPEAXI@Z @ 0x180169580 (--_ECFilterControl@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x1802B42F0 (-Release@CFilterControl@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CFilterControl *__fastcall CFilterControl::`scalar deleting destructor'(CFilterControl *this, char a2)
{
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  SafeRelease<IShellFolder3>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
