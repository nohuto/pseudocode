/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCInfoBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 result; // rax

  result = DirectUI::CreateAndInit<CInfoBar,int>(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    return DirectUI::Element::SetActive(*a4, 0LL);
  }
  return result;
}
