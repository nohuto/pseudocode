/*
 * XREFs of ??$Enumerate@IUTILE_ITEM_DATA@@V_lambda_2e85b0fdb05f97768c949aca21873d26_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_2e85b0fdb05f97768c949aca21873d26_@@@Z @ 0x18012749C
 * Callers:
 *     ?_RemoveAllFromSink@CTileItemDataSource@@AEAAJXZ @ 0x180125040 (-_RemoveAllFromSink@CTileItemDataSource@@AEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_e110ffa4bcb9a8efae4d127382aecf87_@@@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e110ffa4bcb9a8efae4d127382aecf87_@@AEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1850 (--$s_EnumAdaptor@V_lambda_e110ffa4bcb9a8efae4d127382aecf87_@@@-$CSimpleHashTable@IUTILE_ITEM_DAT.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,TILE_ITEM_DATA,_lambda_2e85b0fdb05f97768c949aca21873d26_>(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  int v4; // r8d
  unsigned int v6; // edi
  _DWORD *v7; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v8 = a2;
  v9 = &v8;
  v4 = 1;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v6 = 0;
  do
  {
    if ( v6 >= *(_DWORD *)(a1 + 4) )
      break;
    v7 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL * v6);
    if ( *v7 == 1 )
      v4 = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e110ffa4bcb9a8efae4d127382aecf87_>(
             &v9,
             v7 + 1,
             v7 + 2);
    ++v6;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
