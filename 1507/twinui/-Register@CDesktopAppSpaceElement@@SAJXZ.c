/*
 * XREFs of ?Register@CDesktopAppSpaceElement@@SAJXZ @ 0x1801384F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V?$StandardCreator@VCDesktopAppSpaceElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133C0C (-Register@-$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V-$StandardCreator@VCDesktopA.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CDesktopAppSpaceElement,CAppSpaceElement,DirectUI::StandardCreator<CDesktopAppSpaceElement>>::Register(
           a1,
           a2,
           a3);
}
