/*
 * XREFs of ?_UpdateTowerTooltip@CGridGroup@@AEAAXPEBG@Z @ 0x1802EA84C
 * Callers:
 *     ?_UpdateTooltip@CGridGroup@@AEAAXXZ @ 0x1802EA6FC (-_UpdateTooltip@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_f2eba871ab45d25a98e2aa7027cfc649_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f2eba871ab45d25a98e2aa7027cfc649_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E546C (--$s_EnumAdaptor@V_lambda_f2eba871ab45d25a98e2aa7027cfc649_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

void __fastcall CGridGroup::_UpdateTowerTooltip(CGridGroup *this, const unsigned __int16 *a2)
{
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 **v7; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *((_QWORD *)this + 29) == 0LL;
  v7 = &v8;
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)this + 55) )
        break;
      v6 = *((_QWORD *)this + 29) + 16LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        v4 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f2eba871ab45d25a98e2aa7027cfc649_>(
               &v7,
               v6 + 4,
               (DirectUI::Element **)(v6 + 8));
      ++v5;
    }
    while ( v4 );
  }
}
