/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_008a8a2ad7bc37180e33cb51dde69bc8_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_008a8a2ad7bc37180e33cb51dde69bc8_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1803006D8
 * Callers:
 *     ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0 (-ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     _lambda_92a6037d58b9705400d816f135d5c2ad_::operator() @ 0x180300868 (_lambda_92a6037d58b9705400d816f135d5c2ad_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<DirectUI::Element *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_008a8a2ad7bc37180e33cb51dde69bc8_>(
        _QWORD **a1,
        _QWORD *a2)
{
  return (unsigned __int8)lambda_92a6037d58b9705400d816f135d5c2ad_::operator()(**a1, *a2) != 0;
}
