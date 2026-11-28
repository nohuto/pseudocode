/*
 * XREFs of ?GetClosestElement@CSummaryGridRoot@@QEAAJUCPoint@Geometry@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EDCD8
 * Callers:
 *     ?SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@PEA_K3@Z @ 0x1802E0984 (-SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_dcef32f6ad71b452256d2656e1d71a03_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_dcef32f6ad71b452256d2656e1d71a03_@@@Z @ 0x1802ED114 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_dcef32f6ad71b452256d2656e1d71a03_@@@SimpleHashTable.c)
 */

__int64 __fastcall CSummaryGridRoot::GetClosestElement(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v7[7]; // [rsp+28h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp+20h] BYREF
  __int64 v9; // [rsp+88h] [rbp+28h] BYREF
  int v10; // [rsp+90h] [rbp+30h] BYREF
  int v11; // [rsp+98h] [rbp+38h] BYREF

  v9 = a2;
  result = 2147500037LL;
  *a3 = 0LL;
  v11 = -2147467259;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v5 = a1 + 216;
    if ( *(_DWORD *)(a1 + 216) )
    {
      v8 = 0;
      v7[0] = &v11;
      v7[2] = &v9;
      v7[3] = &v8;
      v7[4] = &v10;
      v10 = 0;
      v7[1] = a1;
      v7[5] = &v6;
      v6 = 0x7FFFFFFF;
      SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_dcef32f6ad71b452256d2656e1d71a03_>(
        a1 + 216,
        (__int64)v7);
      return CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               v5,
               (__int64)&v10,
               a3);
    }
  }
  return result;
}
