/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinatorBase@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUHWND__@@AEBUThumbnailData@MultitaskingViewAnimationCoordinatorBase@@PEAU34@@Z @ 0x18039A9AC
 * Callers:
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180399618 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_RehashTable@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18039ACD8 (-_RehashTable@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDef.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x18039ADA0 (-s_LookupEntry@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDe.c)
 */

__int64 __fastcall CSimpleHashTable<HWND__ *,MultitaskingViewAnimationCoordinatorBase::ThumbnailData,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        unsigned int *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int v4; // edx
  _QWORD *v5; // rbx
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rsi

  v4 = 0;
  v5 = a1 + 4;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v9 = a1[1];
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x20uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 32 * v9, (void **)a1 + 2);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = a1[1];
    if ( *a1 <= v10 >> 1 )
    {
      if ( a1[2] <= v10 >> 2 )
        goto LABEL_11;
      v11 = v10;
    }
    else
    {
      v11 = 2 * v10 - 1;
    }
    v4 = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v11);
LABEL_11:
    if ( v4 >= 0 )
    {
      v12 = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              a1[1],
              a3);
      v13 = v12;
      if ( *(_DWORD *)v12 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --a1[2];
        *(_QWORD *)(v12 + 8) = *a3;
        *(_QWORD *)(v12 + 16) = *a4;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(v12 + 16));
        *(_QWORD *)(v13 + 24) = a4[1];
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(v13 + 24));
        *(_DWORD *)v13 = 1;
        ++*a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
