/*
 * XREFs of ?UpdateTileItems@CTileItemDataSource@@UEAAJAEBV?$CSet@I@@@Z @ 0x1802B2D30
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAXXZ @ 0x180127960 (-RemoveAll@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_ITEM_DATA@@PEAU2@@Z @ 0x1801BE78C (-_AddUpdateItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 */

__int64 __fastcall CTileItemDataSource::UpdateTileItems(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // eax
  int v5; // edi
  __int64 v6; // rsi
  int v7; // eax
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  int updated; // eax
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 i; // rsi
  __int64 v14; // r14
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  char *v20; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  __int64 v23; // [rsp+68h] [rbp-8h]
  unsigned int v24; // [rsp+90h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  pv = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v2 + 128LL))(v2, a2, &pv);
  v5 = v4;
  if ( v4 == -2147217663 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 96LL))(*(_QWORD *)(a1 + 40), &v24);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
             *(_QWORD *)(a1 + 56),
             v24,
             0LL);
  }
  else if ( v4 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD, char **))(*(_QWORD *)v6 + 24LL))(
           v6,
           &pv,
           *(_QWORD *)(a1 + 72),
           &v20);
    v8 = 0LL;
    v5 = v7;
    if ( v21 )
    {
      v9 = 0LL;
      do
      {
        if ( v5 < 0 )
          break;
        updated = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    a1 + 16,
                    0,
                    &v20[v9],
                    (const struct TILE_ITEM_DATA *)&v20[v9]);
        ++v8;
        v9 += 80LL;
        v5 = updated;
      }
      while ( v8 < v21 );
    }
    CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll((LPVOID *)&v20);
  }
  v11 = pv;
  if ( pv )
  {
    v12 = v17;
    for ( i = 0LL; i < v12; ++i )
    {
      v14 = v11[i];
      if ( v14 )
      {
        v11[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        v12 = v17;
        v11 = pv;
      }
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v5;
}
