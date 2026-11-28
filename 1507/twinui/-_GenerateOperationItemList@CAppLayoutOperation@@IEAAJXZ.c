/*
 * XREFs of ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x180571BEC
 * Callers:
 *     ?GetCount@CAppLayoutOperation@@UEAAJPEAI@Z @ 0x1805706E0 (-GetCount@CAppLayoutOperation@@UEAAJPEAI@Z.c)
 *     ?GetOperationItem@CAppLayoutOperation@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutOperationItem@@@Z @ 0x1805709C0 (-GetOperationItem@CAppLayoutOperation@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutOperatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1804D5C0C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ??$FindEx@VCAppLayoutOperationItemFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutOperationItemFinderByView@@AEBV?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1805704B4 (--$FindEx@VCAppLayoutOperationItemFinderByView@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayoutOpera.c)
 *     ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180570C9C (-_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANI.c)
 *     ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x180570DF8 (-_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_GenerateOperationItemList(CAppLayoutOperation *this)
{
  __int64 *v1; // r13
  __int64 v3; // rdi
  unsigned __int64 v4; // r15
  int v5; // esi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdi
  CMultitaskingViewElementBase *v9; // r8
  int v10; // ebx
  unsigned __int64 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rdi
  CMultitaskingViewElementBase *v14; // r8
  int v15; // ebx
  int v16; // eax
  struct IAppLayoutItem *v18; // [rsp+38h] [rbp-39h] BYREF
  CMultitaskingViewElementBase *v19; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h] BYREF
  struct IAppLayoutItem *v22[2]; // [rsp+58h] [rbp-19h] BYREF
  struct IApplicationView *v23; // [rsp+68h] [rbp-9h]

  v1 = (__int64 *)((char *)this + 112);
  CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll((__int64)this + 112);
  v3 = *((_QWORD *)this + 3);
  v4 = 0LL;
  if ( v3 && *((_QWORD *)this + 4) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v5 = (*(__int64 (__fastcall **)(__int64, CMultitaskingViewElementBase **))(*(_QWORD *)v3 + 112LL))(v3, &v19);
    if ( v5 >= 0 )
    {
      do
      {
        if ( (*(int (__fastcall **)(CMultitaskingViewElementBase *, __int64, struct IAppLayoutItem **))(*(_QWORD *)v19 + 24LL))(
               v19,
               1LL,
               v22) < 0 )
          break;
        v6 = *((_QWORD *)this + 4);
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
        v7 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, struct IAppLayoutItem **, _QWORD))(*(_QWORD *)v6 + 136LL))(
               v6,
               v23,
               &v18,
               0LL);
        if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != -2147319765 )
          v5 = v7;
        if ( v5 >= 0 )
          v5 = CAppLayoutOperation::_AddOperationItem(this, v23, v22[0], v18);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
      }
      while ( v5 >= 0 );
      v1 = (__int64 *)((char *)this + 112);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( v5 >= 0 )
    {
      v8 = *((_QWORD *)this + 4);
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v5 = (*(__int64 (__fastcall **)(__int64, CMultitaskingViewElementBase **))(*(_QWORD *)v8 + 112LL))(v8, &v19);
      while ( v5 >= 0 )
      {
        if ( (*(int (__fastcall **)(CMultitaskingViewElementBase *, __int64, struct IAppLayoutItem **))(*(_QWORD *)v19 + 24LL))(
               v19,
               1LL,
               v22) < 0 )
          break;
        v18 = v23;
        v20 = 0LL;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
        v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByView>(
                v1,
                &v18,
                v9,
                &v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147319765 )
          v5 = v10;
        if ( v5 < 0 )
          break;
        if ( v10 == -2147319765 )
          v5 = CAppLayoutOperation::_AddOperationItem(this, v23, 0LL, v22[0]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      if ( v5 >= 0 )
      {
        v11 = *((_QWORD *)this + 11);
        if ( v11 )
        {
          do
          {
            if ( v5 < 0 )
              break;
            v12 = *((_QWORD *)this + 10);
            v18 = 0LL;
            v13 = *(_QWORD *)(v12 + 8 * v4);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            v5 = (*(__int64 (__fastcall **)(__int64, struct IAppLayoutItem **))(*(_QWORD *)v13 + 24LL))(v13, &v18);
            if ( v5 >= 0 )
            {
              v20 = 0LL;
              v19 = v18;
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
              v15 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByView>(
                      v1,
                      &v19,
                      v14,
                      &v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147319765 )
                v5 = v15;
              if ( v5 >= 0 && v15 == -2147319765 )
              {
                v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 10) + 8 * v4) + 32LL))(*(_QWORD *)(*((_QWORD *)this + 10) + 8 * v4));
                v5 = CAppLayoutOperation::_AddAnimationOnlyOperationItem(this, (__int64)v18, v16);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            ++v4;
          }
          while ( v4 < v11 );
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147319767;
  }
  return (unsigned int)v5;
}
