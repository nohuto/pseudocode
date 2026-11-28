/*
 * XREFs of _lambda_54e60e57c2517ca530b2b18676e9a031_::operator() @ 0x180148DCC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_54e60e57c2517ca530b2b18676e9a031_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_54e60e57c2517ca530b2b18676e9a031_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E52B0 (--$s_EnumAdaptor@V_lambda_54e60e57c2517ca530b2b18676e9a031_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 * Callees:
 *     <none>
 */

char __fastcall lambda_54e60e57c2517ca530b2b18676e9a031_::operator()(__int64 a1, __int64 a2, DirectUI::Element *a3)
{
  struct HGADGET__ *DisplayNode; // rdi
  int v6; // r9d
  int **v7; // rax
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rcx

  DisplayNode = DirectUI::Element::GetDisplayNode(a3);
  if ( (GetGadgetStyle(DisplayNode) & 0x80000) != 0 )
  {
    v6 = 0;
    if ( *(DirectUI::Element **)(*(_QWORD *)a1 + 560LL) == a3 )
      v6 = 3;
    v7 = *(int ***)(a1 + 16);
    v8 = **v7 + 1;
    **v7 = v8;
    v9 = **(_QWORD **)(a1 + 8);
    v10 = (__int64)v8 << 7;
    *(_DWORD *)(v10 + v9 + 16) = 0;
    *(_QWORD *)(v10 + v9) = DisplayNode;
    *(_DWORD *)(v10 + v9 + 20) = 10;
    *(_DWORD *)(v10 + v9 + 36) = v6;
  }
  return 1;
}
