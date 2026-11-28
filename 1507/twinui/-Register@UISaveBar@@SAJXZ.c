/*
 * XREFs of ?Register@UISaveBar@@SAJXZ @ 0x18043D040
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUISaveBar@@VUIInputLimitedEditBoxHost@@V?$StandardCreator@VUISaveBar@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043CF0C (-Register@-$ClassInfo@VUISaveBar@@VUIInputLimitedEditBoxHost@@V-$StandardCreator@VUISaveBar@@@Di.c)
 */

__int64 __fastcall UISaveBar::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UISaveBar,UIInputLimitedEditBoxHost,DirectUI::StandardCreator<UISaveBar>>::Register(
           a1,
           a2,
           a3);
}
