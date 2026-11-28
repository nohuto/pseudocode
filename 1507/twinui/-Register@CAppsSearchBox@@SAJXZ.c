/*
 * XREFs of ?Register@CAppsSearchBox@@SAJXZ @ 0x180138550
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCAppsSearchBox@@VTouchEdit2@DirectUI@@V?$StandardCreator@VCAppsSearchBox@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012B37C (-Register@-$ClassInfo@VCAppsSearchBox@@VTouchEdit2@DirectUI@@V-$StandardCreator@VCAppsSearchBox@.c)
 */

__int64 __fastcall CAppsSearchBox::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CAppsSearchBox,DirectUI::TouchEdit2,DirectUI::StandardCreator<CAppsSearchBox>>::Register(
           a1,
           a2,
           a3);
}
