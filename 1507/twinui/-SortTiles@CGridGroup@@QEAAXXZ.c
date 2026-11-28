/*
 * XREFs of ?SortTiles@CGridGroup@@QEAAXXZ @ 0x180149080
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_6638592d165c4cddfd5084f18e694c13_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6638592d165c4cddfd5084f18e694c13_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802DDFD0 (--$s_EnumAdaptor@V_lambda_6638592d165c4cddfd5084f18e694c13_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_963c1b561356ec61eb5fbed411564315_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_963c1b561356ec61eb5fbed411564315_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E531C (--$s_EnumAdaptor@V_lambda_963c1b561356ec61eb5fbed411564315_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

void __fastcall CGridGroup::SortTiles(CGridGroup *this)
{
  int v2; // eax
  unsigned int v3; // edi
  _DWORD *v4; // rdx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 576) )
  {
    DirectUI::Element::SortChildren(this, (int (*)(const void *, const void *))SortChildrenByCustomProp);
    *((_BYTE *)this + 576) = 1;
  }
  v2 = 1;
  if ( *((_QWORD *)this + 29) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *((_DWORD *)this + 55) )
        break;
      v4 = (_DWORD *)(*((_QWORD *)this + 29) + 16LL * v3);
      if ( *v4 == 1 )
        v2 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_963c1b561356ec61eb5fbed411564315_>(
               &v5,
               v4 + 1,
               v4 + 2);
      ++v3;
    }
    while ( v2 );
  }
}
