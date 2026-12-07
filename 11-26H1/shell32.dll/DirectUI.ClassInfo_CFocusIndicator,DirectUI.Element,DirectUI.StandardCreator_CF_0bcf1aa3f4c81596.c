/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCFocusIndicator@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CFocusIndicator,DirectUI::Element,DirectUI::StandardCreator<CFocusIndicator>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 result; // rax

  result = DirectUI::CreateAndInit<CFocusIndicator,int>(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    return DirectUI::Element::SetActive(*a4, 0LL);
  }
  return result;
}
