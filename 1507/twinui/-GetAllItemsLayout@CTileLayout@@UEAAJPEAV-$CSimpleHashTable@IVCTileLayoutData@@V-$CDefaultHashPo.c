/*
 * XREFs of ?GetAllItemsLayout@CTileLayout@@UEAAJPEAV?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180595150
 * Callers:
 *     ?GetAllItemsLayout@CTileLayout@@W7EAAJPEAV?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180161800 (-GetAllItemsLayout@CTileLayout@@W7EAAJPEAV-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashP.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_03183e551d0d65329d2946f602d82526_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_03183e551d0d65329d2946f602d82526_@@AEBIAEAPEAVCTileLayoutItem@@@Z @ 0x180593118 (--$s_EnumAdaptor@V_lambda_03183e551d0d65329d2946f602d82526_@@@-$CSimpleHashTable@IPEAVCTileLayou.c)
 */

__int64 __fastcall CTileLayout::GetAllItemsLayout(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  BOOL v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v9;
  v9 = 0;
  v8[1] = &v10;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 56) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 44) )
        break;
      v6 = *(_QWORD *)(a1 + 56) + 16LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        v4 = CSimpleHashTable<unsigned int,CTileLayoutItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_03183e551d0d65329d2946f602d82526_>(
               (__int64)v8,
               (int *)(v6 + 4),
               (__int64 *)(v6 + 8));
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
