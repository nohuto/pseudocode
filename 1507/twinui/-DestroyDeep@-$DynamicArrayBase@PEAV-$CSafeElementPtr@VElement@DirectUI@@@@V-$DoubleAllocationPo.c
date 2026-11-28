/*
 * XREFs of ?DestroyDeep@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180454250
 * Callers:
 *     ??$SafeDestroyDeep@V?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@@@YAXPEAPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@@Z @ 0x180453C04 (--$SafeDestroyDeep@V-$DynamicArray@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@@@Y.c)
 * Callees:
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ??$HDelete@V?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180453974 (--$HDelete@V-$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAXPEAV-$CSafeElementPtr@VElement@.c)
 */

void __fastcall DirectUI::DynamicArrayBase<CSafeElementPtr<DirectUI::Element> *,DirectUI::DoubleAllocationPolicy<CSafeElementPtr<DirectUI::Element> *>,1,0>::DestroyDeep(
        DirectUI *this,
        void *a2)
{
  char *v3; // rsi
  __int64 v4; // rdi
  void *v5; // rdx

  if ( (*(_DWORD *)this & 0x10000000) != 0 )
    v3 = (char *)*((_QWORD *)this + 1);
  else
    v3 = (char *)this + 8;
  v4 = 0LL;
  if ( (*(_DWORD *)this & 0xFFFFFFF) != 0 )
  {
    do
    {
      DirectUI::HDelete<CSafeElementPtr<DirectUI::Element>>(*(DirectUI **)&v3[8 * v4]);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < (*(_DWORD *)this & 0xFFFFFFFu) );
  }
  DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
    (__int64)this,
    a2);
  DirectUI::HFree(this, v5);
}
