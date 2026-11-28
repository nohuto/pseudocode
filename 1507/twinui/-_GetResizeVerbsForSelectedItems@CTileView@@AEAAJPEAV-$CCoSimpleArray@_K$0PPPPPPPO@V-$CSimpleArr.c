/*
 * XREFs of ?_GetResizeVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D514C
 * Callers:
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D53C4 (-_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV-$CCoSimpleArray@UTileVerb@.c)
 *     ?CreateInstance@CTileResizeHelper@@SAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAPEAV1@@Z @ 0x180301AA8 (-CreateInstance@CTileResizeHelper@@SAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Microsoft.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileView::_GetResizeVerbsForSelectedItems(CTileView *this, __int64 *a2, _DWORD *a3, __int64 a4)
{
  __int64 v5; // rdx
  int v7; // eax
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  __int64 *v10; // r15
  int i; // esi
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rsi
  struct CGridContent *CurrentContent; // rax
  int Item; // eax
  __int64 v17; // rsi
  int v18; // eax
  __int64 *v19; // rcx
  unsigned int v20; // r13d
  int v21; // r12d
  __int64 v22; // rcx
  __int64 *v23; // rbx
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v27; // [rsp+30h] [rbp-20h]
  __int64 v28; // [rsp+38h] [rbp-18h]
  __int64 v29; // [rsp+40h] [rbp-10h]
  __int64 v30; // [rsp+98h] [rbp+48h] BYREF
  _DWORD *v31; // [rsp+A0h] [rbp+50h]
  __int64 v32; // [rsp+A8h] [rbp+58h]

  v32 = a4;
  v31 = a3;
  *a3 = 0;
  v5 = a2[1];
  pv = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v7 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         &pv,
         v5);
  v8 = v27;
  v9 = 0LL;
  v10 = (__int64 *)pv;
  for ( i = v7; i >= 0; ++v9 )
  {
    if ( v9 >= a2[1] )
      break;
    v12 = *a2;
    v13 = 0LL;
    v25 = 0LL;
    v14 = *(_QWORD *)(v12 + 8 * v9);
    if ( CTileView::_GetCurrentContent(this) )
    {
      LODWORD(v30) = v14;
      CurrentContent = CTileView::_GetCurrentContent(this);
      Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               (__int64)CurrentContent + 216,
               (__int64)&v30,
               &v25);
      v13 = (__int64)v25;
      i = Item;
    }
    else
    {
      i = -2147024882;
    }
    if ( i >= 0 )
    {
      v17 = element_interface_cast<IGridElement>(v13);
      if ( v17 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        i = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v17 + 56LL))(
              v17,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v30);
        if ( i >= 0 )
        {
          if ( v8 != v29
            || (v18 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &pv,
                        v8 + 1),
                v8 = v27,
                v10 = (__int64 *)pv,
                v18 >= 0) )
          {
            v27 = ++v8;
            v19 = &v10[v8 - 1];
            if ( v19 )
            {
              *v19 = v30;
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v19);
            }
          }
          v30 = 0LL;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      else
      {
        i = -2147467262;
      }
    }
  }
  v20 = 0;
  v21 = 0;
  if ( i >= 0 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v30 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    i = CTileResizeHelper::CreateInstance(&pv, &v25);
    if ( i >= 0 )
      i = (**v25)(v25, &GUID_ecd0e7dd_fae3_f03c_0c1d_9d13214633d2, &v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    if ( i >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
      v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 32LL))(v30);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( i >= 0 )
    {
      i = CTileView::_GetResizeVerbsUntilSizeCap(v22, v20, v32);
      if ( i >= 0 )
        *v31 = v21;
    }
  }
  if ( v10 )
  {
    if ( v8 )
    {
      v23 = v10;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23++);
        --v8;
      }
      while ( v8 );
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)i;
}
