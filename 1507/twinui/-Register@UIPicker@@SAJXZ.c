/*
 * XREFs of ?Register@UIPicker@@SAJXZ @ 0x18043A790
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUIPicker@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VUIPicker@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043A650 (-Register@-$ClassInfo@VUIPicker@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VUIPicker@@@3@@D.c)
 */

__int64 __fastcall UIPicker::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UIPicker,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<UIPicker>>::Register(
           a1,
           a2,
           a3);
}
