/*
 * XREFs of ?Register@CSubGroupLabelElementText@@SAJXZ @ 0x1801386D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSubGroupLabelElementText@@VTouchButton@DirectUI@@V?$StandardCreator@VCSubGroupLabelElementText@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012BC6C (-Register@-$ClassInfo@VCSubGroupLabelElementText@@VTouchButton@DirectUI@@V-$StandardCreator@VCSu.c)
 */

__int64 __fastcall CSubGroupLabelElementText::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSubGroupLabelElementText,DirectUI::TouchButton,DirectUI::StandardCreator<CSubGroupLabelElementText>>::Register(
           a1,
           a2,
           a3);
}
