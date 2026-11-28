/*
 * XREFs of ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803DE240
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803DE170 (--$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        HWNDFloat **a4)
{
  return DirectUI::CreateAndInit<HWNDFloat,unsigned int,unsigned int>(a1, (__int64)a2, a2, a3, a4);
}
