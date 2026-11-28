/*
 * XREFs of ?GetTileCount@CGridTower@@QEAA_KXZ @ 0x1802EAE0C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9df18553c4314dacd728fcdefea5642f_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9df18553c4314dacd728fcdefea5642f_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E535C (--$s_EnumAdaptor@V_lambda_9df18553c4314dacd728fcdefea5642f_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ?HasTiles@CGridTower@@QEAA_NXZ @ 0x1802EAEB0 (-HasTiles@CGridTower@@QEAA_NXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

unsigned __int64 __fastcall CGridTower::GetTileCount(CGridTower *this)
{
  __int64 v1; // rdi
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14
  _DWORD *v7; // rcx
  __int64 v8; // rbx
  DirectUI::Value *v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v10 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v10);
  v4 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v5 = 0LL;
    v6 = *Children & 0xFFFFFFF;
    do
    {
      if ( (*v4 & 0x10000000) != 0 )
        v7 = (_DWORD *)*((_QWORD *)v4 + 1);
      else
        v7 = v4 + 2;
      if ( element_interface_cast<IGridElement>(*(_QWORD *)&v7[v5]) )
        ++v1;
      v5 += 2LL;
      --v6;
    }
    while ( v6 );
  }
  v8 = *((unsigned int *)this + 54);
  CValuePtr::Release(&v10);
  return v1 + v8;
}
