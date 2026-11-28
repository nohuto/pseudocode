/*
 * XREFs of ?Register@UIQuickAccess@@SAJXZ @ 0x18043E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUIQuickAccess@@VElement@DirectUI@@V?$StandardCreator@VUIQuickAccess@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043E078 (-Register@-$ClassInfo@VUIQuickAccess@@VElement@DirectUI@@V-$StandardCreator@VUIQuickAccess@@@3@@.c)
 */

__int64 __fastcall UIQuickAccess::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UIQuickAccess,DirectUI::Element,DirectUI::StandardCreator<UIQuickAccess>>::Register(
           a1,
           a2,
           a3);
}
