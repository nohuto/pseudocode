/*
 * XREFs of ?_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E8EB8
 * Callers:
 *     ?EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E6604 (-EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z @ 0x180148A90 (-SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ??$element_cast@VCGridTower@@@@YAPEAVCGridTower@@PEAVElement@DirectUI@@@Z @ 0x1802E50C4 (--$element_cast@VCGridTower@@@@YAPEAVCGridTower@@PEAVElement@DirectUI@@@Z.c)
 *     ??0CGridTower@@QEAA@XZ @ 0x1802EA984 (--0CGridTower@@QEAA@XZ.c)
 *     ?Initialize@CGridTower@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EAECC (-Initialize@CGridTower@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z @ 0x1802EB0E0 (-NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVCGroupItem@GridGrouping@@PEAPEAV23@@Z @ 0x180597114 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V-$CDefaultHashPolicy@I@@V-$CDe.c)
 */

__int64 __fastcall CGridGroup::_CreateTowerElement(struct IGridLayout **this, unsigned int a2, struct CGridTower **a3)
{
  DirectUI::Element *v6; // rbp
  CGridTower *v7; // rax
  CGridTower *v8; // rdi
  unsigned int v9; // edx
  int updated; // ebx
  DirectUI::Element *v11; // rdi
  DirectUI::Value *Int; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::Value *v17; // [rsp+70h] [rbp+18h] BYREF
  DirectUI::Element *v18; // [rsp+78h] [rbp+20h] BYREF

  v16 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  v7 = (CGridTower *)DirectUI::AccHAllocAndZero((DirectUI *)0x160);
  v8 = v7;
  if ( v7 )
  {
    CGridTower::CGridTower(v7);
    updated = CGridTower::Initialize(v8, v9, (struct DirectUI::Element *)this, 0LL);
    if ( updated < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      v6 = v8;
  }
  else
  {
    updated = -2147024882;
  }
  if ( updated >= 0 )
  {
    v18 = (DirectUI::Element *)element_cast<CGridTower>((__int64)v6);
    v11 = v18;
    updated = DirectUI::Element::SetVisible(v18, 1);
    if ( updated < 0 )
      goto LABEL_16;
    updated = DirectUI::Element::SetActive(v11, 8);
    if ( updated < 0 )
      goto LABEL_16;
    updated = DirectUI::Element::SetLayoutPos(v11, -2);
    if ( updated < 0 )
      goto LABEL_16;
    updated = DirectUI::Element::Add((DirectUI::Element *)this, v11);
    if ( updated < 0 )
      goto LABEL_16;
    v17 = 0LL;
    Int = (DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
    CValuePtr::Release(&v17);
    v17 = Int;
    if ( Int )
      DirectUI::Element::SetValue(v11, DirectUI::Element::CustomProp, 1, Int);
    CValuePtr::Release(&v17);
    CFakeTileHost::SetLayout((DirectUI::Element *)((char *)v11 + 192), this[41]);
    *((_QWORD *)v11 + 31) = this[30];
    *((_DWORD *)v11 + 64) = a2;
    *((_DWORD *)v11 + 69) = *((_DWORD *)this + 150);
    LOBYTE(v13) = *((_BYTE *)this + 580);
    updated = CGridTower::NotifyScalingStatusChanged(v11, *((unsigned int *)this + 149), v13, 0LL, 1);
    if ( updated < 0
      || (updated = CSimpleHashTable<unsigned int,GridGrouping::CGroupItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      this + 27,
                      v14,
                      &v16,
                      &v18),
          updated < 0) )
    {
LABEL_16:
      DirectUI::Element::Destroy(v6, 0);
    }
    else
    {
      *a3 = v18;
      *((_BYTE *)this + 576) = 0;
    }
  }
  return (unsigned int)updated;
}
