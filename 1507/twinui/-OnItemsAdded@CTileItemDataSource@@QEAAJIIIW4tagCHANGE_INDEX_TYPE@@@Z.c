/*
 * XREFs of ?OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B24E4
 * Callers:
 *     ?_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z @ 0x180126978 (-_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z.c)
 * Callees:
 *     ?_GetLayoutDataForTileItemDataArray@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x180125910 (-_GetLayoutDataForTileItemDataArray@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@UTILE_ITEM_DA.c)
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAXXZ @ 0x180127960 (-RemoveAll@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_ITEM_DATA@@PEAU2@@Z @ 0x1801BE78C (-_AddUpdateItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?_UpdateToCurrent@CTileItemDataSource@@AEAAJXZ @ 0x1802B360C (-_UpdateToCurrent@CTileItemDataSource@@AEAAJXZ.c)
 */

__int64 __fastcall CTileItemDataSource::OnItemsAdded(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v6; // r15
  int updated; // esi
  unsigned int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // r12
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned __int64 v15; // r15
  __int64 v16; // rcx
  int LayoutDataForTileItemDataArray; // eax
  void *v18; // r15
  __int64 v19; // rdi
  _QWORD *v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 i; // rdi
  __int64 v23; // r14
  char *v25; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-39h]
  __int64 v27; // [rsp+40h] [rbp-31h]
  __int64 v28; // [rsp+48h] [rbp-29h]
  LPVOID v29; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-19h]
  __int64 v31; // [rsp+60h] [rbp-11h]
  __int64 v32; // [rsp+68h] [rbp-9h]
  LPVOID pv; // [rsp+70h] [rbp-1h] BYREF
  __int64 v34; // [rsp+78h] [rbp+7h]
  __int64 v35; // [rsp+80h] [rbp+Fh]
  __int64 v36; // [rsp+88h] [rbp+17h]

  v6 = a3;
  updated = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 72LL))(*(_QWORD *)(a1 + 40));
  if ( v9 < a2
    || v9 == a2 && v6 == (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 80LL))(*(_QWORD *)(a1 + 40)) )
  {
    if ( *(_DWORD *)(a1 + 88) == 1 )
    {
      CTileItemDataSource::_HandleCollectionChanged(a1, a2);
    }
    else if ( *(_BYTE *)(a1 + 84) )
    {
      v10 = *(_QWORD *)(a1 + 40);
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v10 + 112LL))(
              v10,
              a2,
              (unsigned int)v6,
              a4,
              &v29);
      v12 = 0LL;
      updated = v11;
      if ( v11 < 0 )
      {
        if ( v11 == -2147217663 )
          updated = CTileItemDataSource::_UpdateToCurrent((CTileItemDataSource *)a1);
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 64);
        v14 = *(_QWORD *)(a1 + 72);
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        updated = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64, char **))(*(_QWORD *)v13 + 24LL))(
                    v13,
                    &v29,
                    v14,
                    &v25);
        if ( updated >= 0 )
        {
          v15 = 0LL;
          if ( v26 )
          {
            while ( updated >= 0 )
            {
              updated = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 40LL))(
                          *(_QWORD *)(a1 + 40),
                          v15 + a3,
                          *(unsigned int *)&v25[v12]);
              if ( updated >= 0 )
              {
                updated = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                            a1 + 16,
                            1,
                            &v25[v12],
                            (const struct TILE_ITEM_DATA *)&v25[v12]);
                if ( updated < 0 )
                  (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(**(_QWORD **)(a1 + 40) + 48LL))(
                    *(_QWORD *)(a1 + 40),
                    v15 + a3,
                    1LL);
              }
              ++v15;
              v12 += 80LL;
              if ( v15 >= v26 )
                goto LABEL_15;
            }
          }
          else
          {
LABEL_15:
            if ( updated >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 64LL))(*(_QWORD *)(a1 + 40), a2);
              pv = 0LL;
              v34 = 0LL;
              v35 = 0LL;
              v36 = 0LL;
              LayoutDataForTileItemDataArray = CTileItemDataSource::_GetLayoutDataForTileItemDataArray(
                                                 v16,
                                                 (__int64 *)&v25,
                                                 &pv);
              v18 = pv;
              updated = LayoutDataForTileItemDataArray;
              if ( LayoutDataForTileItemDataArray >= 0 )
              {
                v19 = *(_QWORD *)(a1 + 48);
                if ( v19 )
                {
                  if ( v34 )
                    updated = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID))(*(_QWORD *)v19 + 24LL))(
                                v19,
                                v34,
                                pv);
                }
              }
              if ( v18 )
                CoTaskMemFree(v18);
            }
          }
        }
        CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll((LPVOID *)&v25);
      }
      v20 = v29;
      if ( v29 )
      {
        v21 = v30;
        for ( i = 0LL; i < v21; ++i )
        {
          v23 = v20[i];
          if ( v23 )
          {
            v20[i] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            v21 = v30;
            v20 = v29;
          }
        }
        CoTaskMemFree(v20);
      }
    }
  }
  return (unsigned int)updated;
}
