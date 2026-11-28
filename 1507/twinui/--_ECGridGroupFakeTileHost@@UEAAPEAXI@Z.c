/*
 * XREFs of ??_ECGridGroupFakeTileHost@@UEAAPEAXI@Z @ 0x1802E5F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFakeTileHost@@UEAA@XZ @ 0x1802E58AC (--1CFakeTileHost@@UEAA@XZ.c)
 */

CGridGroupFakeTileHost *__fastcall CGridGroupFakeTileHost::`vector deleting destructor'(
        CGridGroupFakeTileHost *this,
        char a2)
{
  *(_QWORD *)this = &CGridGroupFakeTileHost::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CGridGroupFakeTileHost::`vftable'{for `IFakeTileHost'};
  CFakeTileHost::~CFakeTileHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
