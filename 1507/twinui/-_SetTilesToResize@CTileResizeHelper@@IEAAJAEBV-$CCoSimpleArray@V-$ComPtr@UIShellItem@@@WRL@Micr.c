/*
 * XREFs of ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0
 * Callers:
 *     ?CreateInstance@CResizeFlyout@@SAJPEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAPEAUIGridFlyout@@@Z @ 0x1802F3564 (-CreateInstance@CResizeFlyout@@SAJPEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@AEB.c)
 *     ?CreateInstance@CTileResizeHelper@@SAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAPEAV1@@Z @ 0x180301AA8 (-CreateInstance@CTileResizeHelper@@SAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Microsoft.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?_s_GetSizeIndex@CTileResizeHelper@@CAJW4TILE_LAYOUT_SIZE@@PEAI@Z @ 0x180301DC4 (-_s_GetSizeIndex@CTileResizeHelper@@CAJW4TILE_LAYOUT_SIZE@@PEAI@Z.c)
 *     ??_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z @ 0x180337974 (--_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C (-GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ??0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18057C0EC (--0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetMaximumTileLayoutSize@CAppResolverStoreTileHelper@@QEAA?AW4TILE_LAYOUT_SIZE@@XZ @ 0x18057C1B8 (-GetMaximumTileLayoutSize@CAppResolverStoreTileHelper@@QEAA-AW4TILE_LAYOUT_SIZE@@XZ.c)
 *     ?GetTileLayoutSize@CItemStateStoreTileHelper@@QEAA?AW4TILE_LAYOUT_SIZE@@XZ @ 0x18057C26C (-GetTileLayoutSize@CItemStateStoreTileHelper@@QEAA-AW4TILE_LAYOUT_SIZE@@XZ.c)
 */

__int64 __fastcall CTileResizeHelper::_SetTilesToResize(__int64 a1, __int64 a2)
{
  unsigned int *v2; // r14
  signed int SizeIndex; // ebx
  __int64 v6; // r15
  _QWORD *v7; // rax
  __int64 v8; // rdi
  unsigned int MaximumTileLayoutSize; // eax
  __int64 *v10; // rdx
  unsigned int v11; // eax
  unsigned int TileLayoutSize; // eax
  __int64 v13; // rdx
  unsigned int v14; // eax
  _BYTE v16[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+8h] BYREF

  v2 = (unsigned int *)(a1 + 16);
  SizeIndex = CTileResizeHelper::_s_GetSizeIndex(2LL, a1 + 16);
  if ( SizeIndex >= 0 )
    SizeIndex = CTileResizeHelper::_s_GetSizeIndex(0LL, a1 + 20);
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    while ( SizeIndex >= 0 )
    {
      v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64)v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        v7[2] = 0LL;
        *((_DWORD *)v7 + 6) = -1;
      }
      else
      {
        v8 = 0LL;
      }
      SizeIndex = v8 == 0 ? 0x8007000E : 0;
      if ( v8 )
      {
        CAppTileHelper::CAppTileHelper((CAppTileHelper *)v16, *(struct IShellItem **)(*(_QWORD *)a2 + 8 * v6));
        MaximumTileLayoutSize = CAppResolverStoreTileHelper::GetMaximumTileLayoutSize(v16);
        SizeIndex = CTileResizeHelper::_s_GetSizeIndex(MaximumTileLayoutSize, v8 + 24);
        if ( SizeIndex >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8);
          *(_QWORD *)(v8 + 8) = -1LL;
          *(_QWORD *)(v8 + 16) = -1LL;
          SizeIndex = CTileHelperBase::GetPropertyStoreStringNonEmpty(
                        (CTileHelperBase *)v16,
                        &PKEY_AppUserModel_ID,
                        (unsigned __int16 **)v8);
          if ( SizeIndex >= 0 )
          {
            v11 = *(_DWORD *)(v8 + 24);
            if ( v11 > *(_DWORD *)(a1 + 20) )
              *(_DWORD *)(a1 + 20) = v11;
          }
        }
        if ( SizeIndex < 0 )
          goto LABEL_23;
        CItemStateStoreTileHelper::CItemStateStoreTileHelper(
          (CItemStateStoreTileHelper *)v17,
          *(struct IShellItem **)(*(_QWORD *)a2 + 8 * v6));
        TileLayoutSize = CItemStateStoreTileHelper::GetTileLayoutSize(v17);
        SizeIndex = CTileResizeHelper::_s_GetSizeIndex(TileLayoutSize, &v18);
        if ( SizeIndex >= 0 && v18 < *v2 )
          *v2 = v18;
        CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v17);
        if ( SizeIndex < 0 )
          goto LABEL_23;
        v13 = *(_QWORD *)(a1 + 32);
        SizeIndex = 0;
        if ( v13 != *(_QWORD *)(a1 + 48)
          || (SizeIndex = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            a1 + 24,
                            v13 + 1),
              SizeIndex >= 0) )
        {
          v10 = (__int64 *)(*(_QWORD *)(a1 + 24) + 8 * (*(_QWORD *)(a1 + 32))++);
          if ( v10 )
            *v10 = v8;
        }
        if ( SizeIndex < 0 )
LABEL_23:
          CTileResizeHelper::TILE_RESIZE_INFO::`scalar deleting destructor'(
            (CTileResizeHelper::TILE_RESIZE_INFO *)v8,
            (unsigned int)v10);
        CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v16);
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 8) )
        goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    if ( SizeIndex >= 0 )
    {
      v14 = *(_DWORD *)(a1 + 20);
      if ( *v2 > v14 )
        *v2 = v14;
    }
  }
  return (unsigned int)SizeIndex;
}
