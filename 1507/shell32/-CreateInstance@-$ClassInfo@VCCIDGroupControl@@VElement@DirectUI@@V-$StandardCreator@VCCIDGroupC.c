/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCIDGroupControl@@VElement@DirectUI@@V?$StandardCreator@VCCIDGroupControl@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18012C810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CCIDGroupControl,DirectUI::Element,DirectUI::StandardCreator<CCIDGroupControl>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<CCIDGroupControl,int>(a1, a2, a3, a4);
}
