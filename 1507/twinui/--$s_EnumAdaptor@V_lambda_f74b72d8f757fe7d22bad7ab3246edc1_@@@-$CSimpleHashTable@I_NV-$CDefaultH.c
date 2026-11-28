/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f74b72d8f757fe7d22bad7ab3246edc1_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f74b72d8f757fe7d22bad7ab3246edc1_@@AEBIAEA_N@Z @ 0x1802CC89C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_0b38a5fbfcbcb6ba7dc46433e2447321_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_0b38a5fbfcbcb6ba7dc46433e2447321_@@@Z @ 0x1802CAF0C (--$Enumerate@I_NV_lambda_0b38a5fbfcbcb6ba7dc46433e2447321_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z @ 0x1802D41B0 (-_DimTile@CTileView@@AEAAXIPEAVElement@DirectUI@@W4FUTURE_TILE_ANIMATION@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f74b72d8f757fe7d22bad7ab3246edc1_>(
        __int64 ***a1,
        unsigned int *a2,
        __int64 a3)
{
  __int64 **v3; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v3 = *a1;
  v7 = 0LL;
  v5 = **v3;
  if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              *(_QWORD *)(v5 + 1328) + 216LL,
              (__int64)a2,
              &v7) >= 0 )
    CTileView::_DimTile(v5, *a2, v7, 2LL);
  return 1LL;
}
