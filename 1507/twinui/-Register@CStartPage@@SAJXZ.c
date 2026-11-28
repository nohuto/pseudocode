/*
 * XREFs of ?Register@CStartPage@@SAJXZ @ 0x180138570
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCStartPage@@VElement@DirectUI@@V?$StandardCreator@VCStartPage@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801334A0 (-Register@-$ClassInfo@VCStartPage@@VElement@DirectUI@@V-$StandardCreator@VCStartPage@@@3@@Direct.c)
 */

__int64 __fastcall CStartPage::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CStartPage,DirectUI::Element,DirectUI::StandardCreator<CStartPage>>::Register(a1, a2, a3);
}
