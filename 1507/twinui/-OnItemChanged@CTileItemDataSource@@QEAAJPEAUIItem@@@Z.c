/*
 * XREFs of ?OnItemChanged@CTileItemDataSource@@QEAAJPEAUIItem@@@Z @ 0x1802B2334
 * Callers:
 *     ?_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z @ 0x180126978 (-_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAXXZ @ 0x180127960 (-RemoveAll@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_ITEM_DATA@@PEAU2@@Z @ 0x1801BE78C (-_AddUpdateItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?ContainsKey@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x1801BE8AC (-ContainsKey@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CTileItemDataSource::OnItemChanged(CTileItemDataSource *this, struct IItem *a2)
{
  int updated; // edi
  __int64 v5; // r8
  __int64 *v6; // rcx
  __int64 v7; // rsi
  const struct TILE_ITEM_DATA *v8; // r14
  __int64 v9; // rsi
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 i; // rsi
  __int64 v13; // r14
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-38h]
  __int64 v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+48h] [rbp-28h]
  LPVOID v19[4]; // [rsp+50h] [rbp-20h] BYREF
  struct IItem *v20; // [rsp+98h] [rbp+28h] BYREF

  pv = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v20 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
  updated = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
              (__int64)&pv,
              v16 + 1,
              0LL);
  if ( updated >= 0 )
  {
    v5 = v16++;
    v6 = (__int64 *)((char *)pv + 8 * v5);
    if ( v6 )
    {
      *v6 = 0LL;
      if ( v6 != (__int64 *)&v20 )
      {
        v20 = 0LL;
        *v6 = (__int64)a2;
      }
    }
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v20);
  if ( updated >= 0 )
  {
    v7 = *((_QWORD *)this + 8);
    memset(v19, 0, sizeof(v19));
    updated = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v7 + 24LL))(
                v7,
                &pv,
                *((_QWORD *)this + 9),
                v19);
    if ( updated >= 0 )
    {
      v8 = (const struct TILE_ITEM_DATA *)v19[0];
      if ( (int)CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                  (__int64)this + 16,
                  (_DWORD *)v19[0]) >= 0 )
      {
        updated = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (__int64)this + 16,
                    0,
                    v8,
                    v8);
        if ( updated >= 0 )
        {
          v9 = *((_QWORD *)this + 6);
          if ( v9 )
            updated = (*(__int64 (__fastcall **)(_QWORD, __int64, const struct TILE_ITEM_DATA *))(*(_QWORD *)v9 + 32LL))(
                        *((_QWORD *)this + 6),
                        1LL,
                        v8);
        }
      }
    }
    CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll(v19);
  }
  v10 = pv;
  if ( pv )
  {
    v11 = v16;
    for ( i = 0LL; i < v11; ++i )
    {
      v13 = v10[i];
      if ( v13 )
      {
        v10[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        v11 = v16;
        v10 = pv;
      }
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)updated;
}
