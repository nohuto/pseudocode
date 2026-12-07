/*
 * XREFs of ?Register@AccountActionsUI@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountActionsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 __fastcall AccountActionsUI::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI *a3)
{
  return DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI>>::Register(
           a1,
           a2,
           a3);
}
