/*
 * XREFs of ??0CGridTower@@QEAA@XZ @ 0x1802EA984
 * Callers:
 *     ?_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E8EB8 (-_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCGridTower@@VElement@DirectUI@@V?$StandardCreator@VCGridTower@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EACF0 (-CreateInstance@-$ClassInfo@VCGridTower@@VElement@DirectUI@@V-$StandardCreator@VCGridTower@@@3@@.c)
 * Callees:
 *     ??0CFakeTileHost@@QEAA@XZ @ 0x1802E54E4 (--0CFakeTileHost@@QEAA@XZ.c)
 */

CGridTower *__fastcall CGridTower::CGridTower(CGridTower *this)
{
  CFakeTileHost::CFakeTileHost(this);
  *(_QWORD *)this = &CGridTower::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CGridTower::`vftable'{for `IFakeTileHost'};
  *((_QWORD *)this + 30) = &CGridTower::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  *((_WORD *)this + 134) = 0;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  return this;
}
