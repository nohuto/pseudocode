/*
 * XREFs of ?Register@CheckboxElement@@SAJXZ @ 0x18044C420
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18044BDEC (-Register@-$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V-$StandardCreator@VCheckboxButt.c)
 *     ?Register@?$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V?$StandardCreator@VCheckboxContentElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18044BF2C (-Register@-$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V-$StandardCreator@VCheckboxCo.c)
 *     ?Register@?$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckboxElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18044C06C (-Register@-$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckbox.c)
 */

__int64 CheckboxElement::Register(void)
{
  __int64 result; // rax

  result = DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::Register();
  if ( (int)result >= 0 )
  {
    result = DirectUI::ClassInfo<CheckboxContentElement,DirectUI::Element,DirectUI::StandardCreator<CheckboxContentElement>>::Register();
    if ( (int)result >= 0 )
      return DirectUI::ClassInfo<CheckboxElement,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckboxElement>>::Register();
  }
  return result;
}
