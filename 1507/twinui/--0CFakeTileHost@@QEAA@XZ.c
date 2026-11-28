/*
 * XREFs of ??0CFakeTileHost@@QEAA@XZ @ 0x1802E54E4
 * Callers:
 *     ??0CGridGroupFakeTileHost@@QEAA@XZ @ 0x1802E5740 (--0CGridGroupFakeTileHost@@QEAA@XZ.c)
 *     ??0CGridTower@@QEAA@XZ @ 0x1802EA984 (--0CGridTower@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CFakeTileHost *__fastcall CFakeTileHost::CFakeTileHost(CFakeTileHost *this)
{
  CFakeTileHost *result; // rax

  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CFakeTileHost::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CFakeTileHost::`vftable'{for `IFakeTileHost'};
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 29) = 0LL;
  result = this;
  *(_QWORD *)((char *)this + 220) = 31LL;
  return result;
}
