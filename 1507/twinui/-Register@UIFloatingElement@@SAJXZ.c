/*
 * XREFs of ?Register@UIFloatingElement@@SAJXZ @ 0x18043B5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUIFloatingElement@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VUIFloatingElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043B470 (-Register@-$ClassInfo@VUIFloatingElement@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VUIFloa.c)
 */

__int64 __fastcall UIFloatingElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UIFloatingElement,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<UIFloatingElement>>::Register(
           a1,
           a2,
           a3);
}
