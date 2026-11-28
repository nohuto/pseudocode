/*
 * XREFs of ?Load@CAppSpace@@UEAAJPEAUIStream@@@Z @ 0x180314EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@_K@Z @ 0x180217EE0 (--$_InsertAt@$$QEAV-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppS.c)
 *     ??$Make@VCSubtile@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubtile@@@12@XZ @ 0x180314290 (--$Make@VCSubtile@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSubtile@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSubtile@@@WRL@Microsoft@@IEAAKXZ @ 0x180314EAC (-InternalRelease@-$ComPtr@VCSubtile@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$BinarySearchEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K@Z @ 0x180316460 (--$BinarySearchEx@V-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@-$CTSimp.c)
 *     ?Load@CSubtile@@UEAAJPEAUIStream@@@Z @ 0x180316C00 (-Load@CSubtile@@UEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CAppSpace::Load(LPVOID *this, struct IStream *a2)
{
  int Str; // edi
  unsigned __int64 v5; // r15
  CSubtile *v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  CSubtile *pv; // [rsp+60h] [rbp+30h] BYREF
  CSubtile *v11; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  Str = IStream_Read(a2, this + 14, 4u);
  if ( Str >= 0 )
  {
    Str = IStream_Read(a2, this + 17, 4u);
    if ( Str >= 0 )
    {
      Str = IStream_Read(a2, (char *)this + 124, 4u);
      if ( Str >= 0 )
      {
        Str = IStream_Read(a2, this + 16, 4u);
        if ( Str >= 0 )
        {
          Str = IStream_Read(a2, (char *)this + 132, 4u);
          if ( Str >= 0 )
          {
            Str = IStream_Read(a2, &pv, 1u);
            if ( Str >= 0 )
            {
              if ( (_BYTE)pv )
              {
                CoTaskMemFree(this[11]);
                Str = IStream_ReadStr(a2, (PWSTR *)this + 11);
              }
              if ( Str >= 0 )
              {
                Str = IStream_Read(a2, &v11, 1u);
                if ( Str >= 0 )
                {
                  if ( (_BYTE)v11 )
                  {
                    CoTaskMemFree(this[12]);
                    Str = IStream_ReadStr(a2, (PWSTR *)this + 12);
                  }
                  if ( Str >= 0 )
                  {
                    Str = IStream_Read(a2, &v12, 1u);
                    if ( Str >= 0 )
                    {
                      if ( (_BYTE)v12 )
                      {
                        CoTaskMemFree(this[13]);
                        Str = IStream_ReadStr(a2, (PWSTR *)this + 13);
                      }
                      if ( Str >= 0 )
                      {
                        Str = IStream_Read(a2, &v12, 8u);
                        if ( Str >= 0 )
                        {
                          v5 = 0LL;
                          do
                          {
                            if ( v5 >= v12 )
                              break;
                            Str = -2147024882;
                            Microsoft::WRL::Details::Make<CSubtile>(&v11);
                            v6 = v11;
                            if ( v11 )
                            {
                              Str = CSubtile::Load((CSubtile *)((char *)v11 + 16), a2);
                              if ( Str >= 0 )
                              {
                                pv = v6;
                                Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&pv);
                                CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::BinarySearchEx<CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>(
                                  this + 5,
                                  v7,
                                  &pv,
                                  &v9);
                                Str = CTSimpleArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppSpaceSubtile> &&>(
                                        this + 5,
                                        &pv,
                                        v9);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
                              }
                            }
                            Microsoft::WRL::ComPtr<CSubtile>::InternalRelease((__int64 *)&v11);
                            ++v5;
                          }
                          while ( Str >= 0 );
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Str;
}
