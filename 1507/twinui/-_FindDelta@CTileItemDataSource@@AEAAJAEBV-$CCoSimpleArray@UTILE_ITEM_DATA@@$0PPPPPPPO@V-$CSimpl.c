/*
 * XREFs of ?_FindDelta@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV2@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@1@Z @ 0x180125448
 * Callers:
 *     ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540 (-_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@.c)
 * Callees:
 *     ??$_Add@$$QEAUTILE_ITEM_DATA@@@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAJ$$QEAUTILE_ITEM_DATA@@PEA_K@Z @ 0x180127884 (--$_Add@$$QEAUTILE_ITEM_DATA@@@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127D1C (-s_LookupEntry@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ??$s_EnumAdaptor@V_lambda_9ab8ad32ec2316931f8f6bfac5985056_@@@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9ab8ad32ec2316931f8f6bfac5985056_@@AEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1828 (--$s_EnumAdaptor@V_lambda_9ab8ad32ec2316931f8f6bfac5985056_@@@-$CSimpleHashTable@IUTILE_ITEM_DAT.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBI0PEAI@Z @ 0x1802B2EBC (-_AddUpdateItem@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 */

__int64 __fastcall CTileItemDataSource::_FindDelta(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v5; // r13
  unsigned int v6; // ebx
  __int64 v7; // rax
  int v10; // edi
  unsigned __int64 v11; // r15
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ecx
  unsigned int v17; // edi
  __int64 v18; // rdi
  _DWORD *v19; // rdx
  _QWORD *v20; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-38h] BYREF
  int v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+44h] [rbp-2Ch]
  HLOCAL hMem; // [rsp+50h] [rbp-20h]
  _QWORD v25[3]; // [rsp+58h] [rbp-18h] BYREF
  int updated; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+50h]
  __int64 v28; // [rsp+C8h] [rbp+58h]

  v28 = a4;
  v27 = a3;
  v5 = a2[1];
  v6 = 0;
  v22 = 0;
  v7 = a4;
  v23 = 31LL;
  hMem = 0LL;
  updated = 0;
  v10 = 0;
  v11 = 0LL;
  if ( v5 )
  {
    v12 = 0LL;
    while ( 1 )
    {
      if ( v10 < 0 )
        goto LABEL_11;
      v13 = *(_QWORD *)(a1 + 32);
      if ( !v13 )
        goto LABEL_5;
      v18 = v12 + *a2;
      if ( *(_DWORD *)CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v13,
                        *(unsigned int *)(a1 + 20),
                        v18) != 1 )
        break;
      LODWORD(v20) = 0;
      updated = CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  &v22,
                  1LL,
                  v18,
                  &v20);
      v10 = updated;
      if ( updated < 0 )
        goto LABEL_7;
      v14 = a5;
LABEL_6:
      updated = CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::_Add<TILE_ITEM_DATA &&>(
                  v14,
                  v12 + *a2);
      v10 = updated;
LABEL_7:
      a3 = v27;
      ++v11;
      v12 += 80LL;
      if ( v11 >= v5 )
      {
        if ( v10 < 0 )
          goto LABEL_11;
        v7 = v28;
        goto LABEL_10;
      }
    }
    a3 = v27;
LABEL_5:
    v14 = a3;
    goto LABEL_6;
  }
LABEL_10:
  v25[2] = v7;
  v25[0] = &updated;
  v20 = v25;
  v25[1] = &v22;
  v15 = 1;
  v21 = &v20;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v17 = 0;
    do
    {
      if ( v17 >= *(_DWORD *)(a1 + 20) )
        break;
      v19 = (_DWORD *)(*(_QWORD *)(a1 + 32) + 88LL * v17);
      if ( *v19 == 1 )
        v15 = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9ab8ad32ec2316931f8f6bfac5985056_>(
                &v21,
                v19 + 1,
                v19 + 2);
      ++v17;
    }
    while ( v15 );
    v10 = updated;
  }
LABEL_11:
  if ( hMem )
  {
    if ( (_DWORD)v23 )
    {
      do
      {
        if ( *((_DWORD *)hMem + 3 * v6) == 1 )
        {
          *((_DWORD *)hMem + 3 * v6) = 2;
          ++HIDWORD(v23);
          --v22;
        }
        ++v6;
      }
      while ( v6 < (unsigned int)v23 );
    }
    LocalFree(hMem);
  }
  return (unsigned int)v10;
}
