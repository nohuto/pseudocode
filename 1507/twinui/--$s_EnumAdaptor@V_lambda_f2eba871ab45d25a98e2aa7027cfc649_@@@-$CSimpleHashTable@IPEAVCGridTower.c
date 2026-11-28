/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f2eba871ab45d25a98e2aa7027cfc649_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f2eba871ab45d25a98e2aa7027cfc649_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E546C
 * Callers:
 *     ?_UpdateTowerTooltip@CGridGroup@@AEAAXPEBG@Z @ 0x1802EA84C (-_UpdateTowerTooltip@CGridGroup@@AEAAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f2eba871ab45d25a98e2aa7027cfc649_>(
        const unsigned __int16 ***a1,
        __int64 a2,
        DirectUI::Element **a3)
{
  const unsigned __int16 *v3; // rdx
  DirectUI::Element *v4; // rsi
  bool v6; // di
  const unsigned __int16 *v7; // rcx
  __int64 v8; // rax

  v3 = (const unsigned __int16 *)&pszStr1;
  v4 = *a3;
  v6 = 0;
  if ( **a1 )
    v3 = **a1;
  DirectUI::Element::SetAccDesc(*a3, v3);
  v7 = **a1;
  if ( v7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 )
      v6 = 1;
  }
  DirectUI::Element::SetTooltip(v4, v6);
  return 1LL;
}
