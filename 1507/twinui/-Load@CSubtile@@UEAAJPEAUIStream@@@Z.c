/*
 * XREFs of ?Load@CSubtile@@UEAAJPEAUIStream@@@Z @ 0x180316C00
 * Callers:
 *     ?Load@CAppSpace@@UEAAJPEAUIStream@@@Z @ 0x180314EF0 (-Load@CAppSpace@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@_K@Z @ 0x180217EE0 (--$_InsertAt@$$QEAV-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppS.c)
 *     ??$Make@VCTileImage@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileImage@@@12@XZ @ 0x18031024C (--$Make@VCTileImage@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileImage@@@12@XZ.c)
 *     ??$Make@VCTileText@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileText@@@12@XZ @ 0x1803102BC (--$Make@VCTileText@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileText@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceImage@@U?$InterfaceList@UIAppSpaceImageUpdate@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180311500 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceImage@@U-$InterfaceList@UIAppSpa_ea_180311500.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceText@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180311580 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceText@@U-$InterfaceList@UIPersist_ea_180311580.c)
 *     ?Load@CTileText@@UEAAJPEAUIStream@@@Z @ 0x180315970 (-Load@CTileText@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CTileImage@@UEAAJPEAUIStream@@@Z @ 0x180316070 (-Load@CTileImage@@UEAAJPEAUIStream@@@Z.c)
 *     ??$BinarySearchEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K@Z @ 0x180316460 (--$BinarySearchEx@V-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@-$CTSimp.c)
 */

__int64 __fastcall CSubtile::Load(CSubtile *this, struct IStream *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  volatile int *v7; // rdx
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  volatile int *v11; // rdx
  __int64 v12; // rdx
  unsigned __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 pv; // [rsp+78h] [rbp+48h] BYREF

  v4 = IStream_Read(a2, &pv, 8u);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( v5 >= pv )
        break;
      v4 = -2147024882;
      Microsoft::WRL::Details::Make<CTileText>(&v16);
      v6 = v16;
      if ( v16 )
      {
        v4 = CTileText::Load((LPVOID *)(v16 + 16), a2);
        if ( v4 >= 0 )
        {
          v16 = v6;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
          CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::BinarySearchEx<CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>(
            (_QWORD *)this + 8,
            v8,
            &v16,
            &v14);
          v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppSpaceSubtile> &&>(
                 (_QWORD *)this + 8,
                 &v16,
                 v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceText,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v6,
          v7);
      }
      ++v5;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 )
    {
      v4 = IStream_Read(a2, &v14, 8u);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        do
        {
          if ( v9 >= v14 )
            break;
          v4 = -2147024882;
          Microsoft::WRL::Details::Make<CTileImage>(&v16);
          v10 = v16;
          if ( v16 )
          {
            v4 = CTileImage::Load((LPVOID *)(v16 + 24), a2);
            if ( v4 >= 0 )
            {
              v16 = v10;
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
              CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::BinarySearchEx<CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>(
                (_QWORD *)this + 12,
                v12,
                &v16,
                &v15);
              v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppSpaceSubtile> &&>(
                     (_QWORD *)this + 12,
                     &v16,
                     v15);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            }
            v16 = 0LL;
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceImage,Microsoft::WRL::Details::InterfaceList<IAppSpaceImageUpdate,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v10,
              v11);
          }
          ++v9;
        }
        while ( v4 >= 0 );
      }
    }
  }
  return (unsigned int)v4;
}
