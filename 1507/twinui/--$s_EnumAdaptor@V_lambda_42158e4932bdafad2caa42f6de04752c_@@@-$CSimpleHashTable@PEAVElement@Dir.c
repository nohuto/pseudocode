/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_42158e4932bdafad2caa42f6de04752c_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_42158e4932bdafad2caa42f6de04752c_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x180300700
 * Callers:
 *     ??1CContentTransitionAnimationGroup@@EEAA@XZ @ 0x180300798 (--1CContentTransitionAnimationGroup@@EEAA@XZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<DirectUI::Element *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_42158e4932bdafad2caa42f6de04752c_>(
        __int64 a1,
        void *a2,
        __int64 *a3)
{
  DirectUI *v3; // rbx
  void *v4; // rdx

  v3 = (DirectUI *)*a3;
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
    *a3,
    a2);
  DirectUI::HFree(v3, v4);
  return 1LL;
}
