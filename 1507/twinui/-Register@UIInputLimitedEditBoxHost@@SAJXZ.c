/*
 * XREFs of ?Register@UIInputLimitedEditBoxHost@@SAJXZ @ 0x18043BE40
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUIInputLimitedEditBoxHost@@VElement@DirectUI@@V?$StandardCreator@VUIInputLimitedEditBoxHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043BCFC (-Register@-$ClassInfo@VUIInputLimitedEditBoxHost@@VElement@DirectUI@@V-$StandardCreator@VUIInput.c)
 */

__int64 __fastcall UIInputLimitedEditBoxHost::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UIInputLimitedEditBoxHost,DirectUI::Element,DirectUI::StandardCreator<UIInputLimitedEditBoxHost>>::Register(
           a1,
           a2,
           a3);
}
