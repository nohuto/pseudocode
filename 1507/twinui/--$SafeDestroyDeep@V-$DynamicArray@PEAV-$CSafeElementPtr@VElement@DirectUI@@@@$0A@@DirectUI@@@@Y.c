/*
 * XREFs of ??$SafeDestroyDeep@V?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@@@YAXPEAPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@@Z @ 0x180453C04
 * Callers:
 *     ??1CLauncherPersonalizeUI@@MEAA@XZ @ 0x180453ED8 (--1CLauncherPersonalizeUI@@MEAA@XZ.c)
 * Callees:
 *     ?DestroyDeep@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180454250 (-DestroyDeep@-$DynamicArrayBase@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@V-$DoubleAllocationPo.c)
 */

DirectUI *__fastcall SafeDestroyDeep<DirectUI::DynamicArray<CSafeElementPtr<DirectUI::Element> *,0>>(DirectUI **a1)
{
  DirectUI *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (DirectUI *)DirectUI::DynamicArrayBase<CSafeElementPtr<DirectUI::Element> *,DirectUI::DoubleAllocationPolicy<CSafeElementPtr<DirectUI::Element> *>,1,0>::DestroyDeep(result);
  }
  return result;
}
