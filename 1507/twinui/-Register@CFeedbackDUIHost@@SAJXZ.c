/*
 * XREFs of ?Register@CFeedbackDUIHost@@SAJXZ @ 0x18026C920
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCFeedbackDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCFeedbackDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18026C7F8 (-Register@-$ClassInfo@VCFeedbackDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCFeedba.c)
 */

__int64 __fastcall CFeedbackDUIHost::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CFeedbackDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CFeedbackDUIHost>>::Register(
           a1,
           a2,
           a3);
}
