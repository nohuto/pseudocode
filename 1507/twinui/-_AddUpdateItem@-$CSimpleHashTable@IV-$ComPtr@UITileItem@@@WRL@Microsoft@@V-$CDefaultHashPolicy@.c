/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBV?$ComPtr@UITileItem@@@WRL@Microsoft@@PEAV234@@Z @ 0x18032C980
 * Callers:
 *     ?SetItem@CTileSubscriptionMap@@QEAAJPEAUITileItem@@@Z @ 0x18032C8E8 (-SetItem@CTileSubscriptionMap@@QEAAJPEAUITileItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@IV?$ComPtr@UITileData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805899BC (-_RehashTable@-$CSimpleHashTable@IV-$ComPtr@UITileData@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  _DWORD *v12; // rsi

  v4 = 0;
  v5 = a1 + 4;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v9 = (unsigned int)a1[1];
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x10uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 16 * v9, (void **)a1 + 2);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = (unsigned int)a1[1];
    if ( *a1 <= a1[1] >> 1 )
    {
      if ( a1[2] <= (unsigned int)v10 >> 2 )
        goto LABEL_10;
    }
    else
    {
      v10 = (unsigned int)(2 * v10 - 1);
    }
    v4 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v10);
LABEL_10:
    if ( v4 >= 0 )
    {
      v11 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              (unsigned int)a1[1],
              a3);
      v12 = (_DWORD *)v11;
      if ( *(_DWORD *)v11 == 1 )
      {
        v4 = 0;
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)(v11 + 8), a4);
      }
      else
      {
        if ( *(_DWORD *)v11 == 2 )
          --a1[2];
        *(_DWORD *)(v11 + 4) = *a3;
        *(_QWORD *)(v11 + 8) = *a4;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(v11 + 8));
        *v12 = 1;
        ++*a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
