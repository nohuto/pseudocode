/*
 * XREFs of ??$Enumerate@IVCTileLayoutData@@V_lambda_c3dd01ef40ee3ed8ef2fe90e039ae111_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_c3dd01ef40ee3ed8ef2fe90e039ae111_@@@Z @ 0x1805858E0
 * Callers:
 *     ?MoveItem@CGridModelModify@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x180587180 (-MoveItem@CGridModelModify@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_ec9ad854ac7bf409ff2498c0ad5b5336_@@@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec9ad854ac7bf409ff2498c0ad5b5336_@@AEBIAEAVCTileLayoutData@@@Z @ 0x180586480 (--$s_EnumAdaptor@V_lambda_ec9ad854ac7bf409ff2498c0ad5b5336_@@@-$CSimpleHashTable@IVCTileLayoutDa.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<unsigned int,CTileLayoutData,_lambda_c3dd01ef40ee3ed8ef2fe90e039ae111_>(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  int v3; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = 0;
  v9 = &v8;
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + ((unsigned __int64)v5 << 6));
    if ( *v6 == 1 )
      v3 = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ec9ad854ac7bf409ff2498c0ad5b5336_>(
             &v9,
             v6 + 1,
             v6 + 2);
    ++v5;
  }
  while ( v3 );
  if ( v3 )
    return 1;
  return v2;
}
