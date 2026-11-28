/*
 * XREFs of ?Register@UIFileUpdateBar@@SAJXZ @ 0x18043E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUIFileUpdateBar@@VElement@DirectUI@@V?$StandardCreator@VUIFileUpdateBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043E37C (-Register@-$ClassInfo@VUIFileUpdateBar@@VElement@DirectUI@@V-$StandardCreator@VUIFileUpdateBar@@.c)
 */

__int64 __fastcall UIFileUpdateBar::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UIFileUpdateBar,DirectUI::Element,DirectUI::StandardCreator<UIFileUpdateBar>>::Register(
           a1,
           a2,
           a3);
}
