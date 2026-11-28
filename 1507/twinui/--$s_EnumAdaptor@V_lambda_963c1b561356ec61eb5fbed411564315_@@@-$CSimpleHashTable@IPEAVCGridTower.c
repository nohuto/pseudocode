/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_963c1b561356ec61eb5fbed411564315_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_963c1b561356ec61eb5fbed411564315_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E531C
 * Callers:
 *     ?SortTiles@CGridGroup@@QEAAXXZ @ 0x180149080 (-SortTiles@CGridGroup@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_963c1b561356ec61eb5fbed411564315_>(
        __int64 a1,
        __int64 a2,
        DirectUI::Element **a3)
{
  DirectUI::Element *v3; // rbx

  v3 = *a3;
  if ( *((_BYTE *)*a3 + 264)
    || (int)DirectUI::Element::SortChildren(*a3, (int (*)(const void *, const void *))SortByGridElementOrderAndID) >= 0 )
  {
    *((_BYTE *)v3 + 264) = 1;
  }
  return 1LL;
}
