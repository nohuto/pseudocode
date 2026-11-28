/*
 * XREFs of ?CreateInstance@?$ClassInfo@VLowResourceVideo@@VElement@DirectUI@@V?$StandardCreator@VLowResourceVideo@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180535880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<LowResourceVideo,DirectUI::Element,DirectUI::StandardCreator<LowResourceVideo>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<LowResourceVideo,int>(a1, a2, a3, a4);
}
