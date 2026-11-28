/*
 * XREFs of ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x1800F27EC
 * Callers:
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x1800F2880 (-AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView.c)
 *     ?AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z @ 0x180572B50 (-AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x1800F0FC8 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByItem@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180572864 (--$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 */

__int64 __fastcall CAppLayout::_AddItemHelper(_QWORD *a1, _QWORD *a2, int a3, __int64 a4)
{
  int v7; // ebx
  unsigned __int64 v8; // r8
  void *v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // rbx
  _QWORD *v19; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+48h] [rbp-18h] BYREF

  v7 = -2147024809;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v19 = a2;
    }
    else
    {
      if ( (unsigned int)(a3 - 2) <= 1 )
      {
        *(_QWORD *)&v21 = 0LL;
        v19 = 0LL;
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)&v19, a4);
        v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByItem>(
               a1 + 14,
               &v19,
               v17,
               &v20);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v18 = v20;
        if ( a3 != 3 )
          v18 = v20 + 1;
        v19 = a2;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
        v8 = v18;
        goto LABEL_3;
      }
      if ( a3 != 4 )
        return (unsigned int)v7;
      v13 = *a2;
      v20 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD, __int128 *))(v13 + 48))(a2, 0LL, &v20);
      v14 = a1[15];
      v15 = 0LL;
      if ( v14 )
      {
        while ( 1 )
        {
          v16 = a1[14];
          v21 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v16 + 8 * v15) + 48LL))(
            *(_QWORD *)(v16 + 8 * v15),
            0LL,
            &v21);
          if ( SDWORD2(v20) <= (int)v21 )
            break;
          if ( ++v15 >= v14 )
            goto LABEL_8;
        }
        v19 = a2;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
        v8 = v15;
        goto LABEL_3;
      }
LABEL_8:
      v19 = a2;
    }
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
    v11 = a1[15];
    v7 = 0;
    if ( v11 != a1[17]
      || (v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)(a1 + 14),
                 v11 + 1,
                 v10),
          v7 >= 0) )
    {
      v12 = (__int64 *)(a1[14] + 8 * a1[15]++);
      if ( v12 )
      {
        *v12 = 0LL;
        if ( v12 != (__int64 *)&v19 )
        {
          *v12 = (__int64)a2;
          v19 = 0LL;
        }
      }
    }
    goto LABEL_4;
  }
  v19 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
  v8 = 0LL;
LABEL_3:
  v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
         a1 + 14,
         &v19,
         v8);
LABEL_4:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v7;
}
