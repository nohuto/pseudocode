/*
 * XREFs of ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18005DA10
 * Callers:
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::operator() @ 0x18005D5D0 (_lambda_63cb72c57790635ad1abe013bf6503f8_--operator().c)
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x1805571DC (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180557608 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 * Callees:
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1800305E4 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180063808 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall EnsureTDLObjects(
        struct ITileManager *a1,
        struct IVisualElementEnumerator *a2,
        struct ITileManager **a3,
        struct IVisualElementEnumerator **a4)
{
  __int64 v8; // rcx
  int Instance; // eax
  unsigned int v10; // edi
  __int64 v11; // rbx
  struct ITileManager *v12; // rax
  struct IVisualElementEnumerator *v13; // rax
  int v15; // eax
  int v16; // eax
  int v17[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IVisualElementEnumerator *v19; // [rsp+70h] [rbp+40h] BYREF
  struct ITileManager *v20; // [rsp+78h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  *(_QWORD *)v17 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(v17);
  Instance = TileDataLayerProvider_CreateInstance(v8, v17);
  v10 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3F,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)Instance,
      v17[0]);
  }
  else
  {
    v20 = a1;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
    v11 = *(_QWORD *)v17;
    if ( !a3
      || v20
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20),
          v15 = (*(__int64 (__fastcall **)(__int64, struct ITileManager **))(*(_QWORD *)v11 + 32LL))(v11, &v20),
          v10 = v15,
          v15 >= 0) )
    {
      v19 = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
      if ( !a4
        || v19
        || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19),
            v16 = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v11 + 24LL))(
                    v11,
                    &v19),
            v10 = v16,
            v16 >= 0) )
      {
        if ( a3 )
        {
          v12 = v20;
          v20 = 0LL;
          *a3 = v12;
        }
        if ( a4 )
        {
          v13 = v19;
          v19 = 0LL;
          *a4 = v13;
        }
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4A,
          (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v16,
          v17[0]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x44,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v15,
        v17[0]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(v17);
  return v10;
}
