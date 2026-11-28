/*
 * XREFs of ??_GCGridTower@@UEAAPEAXI@Z @ 0x1802EABC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CFakeTileHost@@UEAA@XZ @ 0x1802E58AC (--1CFakeTileHost@@UEAA@XZ.c)
 */

CGridTower *__fastcall CGridTower::`scalar deleting destructor'(CGridTower *this, char a2)
{
  __int64 v4; // rsi

  *(_QWORD *)this = &CGridTower::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CGridTower::`vftable'{for `IFakeTileHost'};
  *((_QWORD *)this + 30) = &CGridTower::`vftable';
  v4 = *((_QWORD *)this + 43);
  if ( v4 )
  {
    *((_QWORD *)this + 43) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CFakeTileHost::~CFakeTileHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
