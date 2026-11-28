/*
 * XREFs of ?Register@CChartView@@SAJXZ @ 0x1804B3030
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804B2EC0 (-Register@-$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCChartView@@@3@@Direc.c)
 */

__int64 CChartView::Register(void)
{
  return DirectUI::ClassInfo<CChartView,DirectUI::HWNDHost,DirectUI::StandardCreator<CChartView>>::Register();
}
