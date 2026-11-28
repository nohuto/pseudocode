/*
 * XREFs of ?AddImage@CSubtile@@QEAAJPEAVCTileImage@@@Z @ 0x180316738
 * Callers:
 *     ?AddImage@CAppSpace@@QEAAJPEAVCTileImage@@@Z @ 0x180314528 (-AddImage@CAppSpace@@QEAAJPEAVCTileImage@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@_K@Z @ 0x180217EE0 (--$_InsertAt@$$QEAV-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppS.c)
 *     ?Compare@?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@QEBAHAEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@0@Z @ 0x180314760 (-Compare@-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@QEBAHAEBV-$ComPtr@U.c)
 *     ??$BinarySearchEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K@Z @ 0x180316460 (--$BinarySearchEx@V-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@-$CTSimp.c)
 */

__int64 __fastcall CSubtile::AddImage(CSubtile *this, struct CTileImage *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rbx
  char v7; // di
  __int64 v8; // rdx
  struct CTileImage *v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v4 = -2147467259;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
  v6 = 0LL;
  v7 = 1;
  if ( *((_QWORD *)this + 15) )
  {
    while ( (unsigned int)CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>::Compare(
                            v5,
                            (_QWORD *)(*((_QWORD *)this + 14) + 8 * v6),
                            &v10) )
    {
      if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 15) )
        goto LABEL_6;
    }
    v7 = 0;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( v7 )
  {
    v10 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::BinarySearchEx<CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>(
      (_QWORD *)this + 14,
      v8,
      &v10,
      &v11);
    v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppSpaceSubtile> &&>(
           (_QWORD *)this + 14,
           &v10,
           v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return v4;
}
