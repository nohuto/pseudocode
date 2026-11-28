/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCGridGroupHeaderEditBox@@VTouchEdit2@DirectUI@@V?$StandardCreator@VCGridGroupHeaderEditBox@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802F02E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CGridGroupHeaderEditBox,DirectUI::TouchEdit2,DirectUI::StandardCreator<CGridGroupHeaderEditBox>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchEdit2 **a4)
{
  return DirectUI::CreateAndInit<CGridGroupHeaderEditBox>(a2, a3, a4);
}
