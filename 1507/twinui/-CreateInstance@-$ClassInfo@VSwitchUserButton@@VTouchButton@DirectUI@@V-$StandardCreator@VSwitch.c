/*
 * XREFs of ?CreateInstance@?$ClassInfo@VSwitchUserButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSwitchUserButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18030E0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<SwitchUserButton,DirectUI::TouchButton,DirectUI::StandardCreator<SwitchUserButton>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  return DirectUI::CreateAndInit<SwitchUserButton,int>(a1, a2, a3, a4);
}
