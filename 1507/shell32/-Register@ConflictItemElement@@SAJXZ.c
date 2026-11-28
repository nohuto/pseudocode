/*
 * XREFs of ?Register@ConflictItemElement@@SAJXZ @ 0x180450C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V?$StandardCreator@VConflictItemElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180450854 (-Register@-$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V-$StandardCreator@VConflictItemE.c)
 */

__int64 ConflictItemElement::Register(void)
{
  return DirectUI::ClassInfo<ConflictItemElement,DirectUI::Element,DirectUI::StandardCreator<ConflictItemElement>>::Register();
}
