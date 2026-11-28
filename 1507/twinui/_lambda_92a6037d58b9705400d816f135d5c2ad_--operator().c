/*
 * XREFs of _lambda_92a6037d58b9705400d816f135d5c2ad_::operator() @ 0x180300868
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_008a8a2ad7bc37180e33cb51dde69bc8_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_008a8a2ad7bc37180e33cb51dde69bc8_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1803006D8 (--$s_EnumAdaptor@V_lambda_008a8a2ad7bc37180e33cb51dde69bc8_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 * Callees:
 *     <none>
 */

char __fastcall lambda_92a6037d58b9705400d816f135d5c2ad_::operator()(int **a1, DirectUI::Element *a2, _DWORD **a3)
{
  __int64 i; // rbx
  _DWORD *v7; // r9
  _DWORD *v8; // r9
  struct DirectUI::Element *v9; // rsi

  for ( i = 0LL; **a1 >= 0; i = (unsigned int)(i + 1) )
  {
    v7 = *a3;
    if ( (unsigned int)i >= (**a3 & 0xFFFFFFFu) )
      break;
    v8 = (*v7 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v7 + 1) : v7 + 2;
    v9 = *(struct DirectUI::Element **)&v8[2 * i];
    if ( a2 != DirectUI::Element::GetParent(v9) )
      **a1 = DirectUI::Element::Add(a2, v9);
  }
  return 1;
}
