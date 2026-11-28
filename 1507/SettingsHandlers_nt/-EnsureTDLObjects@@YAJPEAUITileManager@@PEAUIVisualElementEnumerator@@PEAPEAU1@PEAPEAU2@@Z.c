/*
 * XREFs of ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x1802519B4
 * Callers:
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::operator() @ 0x1802507FC (_lambda_63cb72c57790635ad1abe013bf6503f8_--operator().c)
 *     _lambda_baa2029db22e8b1694aee1901adb8c93_::operator() @ 0x180250D68 (_lambda_baa2029db22e8b1694aee1901adb8c93_--operator().c)
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x180251048 (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18025157C (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18025167C (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180254DB8 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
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
  int v12; // eax
  int v13; // eax
  struct ITileManager *v14; // rax
  struct IVisualElementEnumerator *v15; // rax
  __int64 v17[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IVisualElementEnumerator *v19; // [rsp+70h] [rbp+40h] BYREF
  struct ITileManager *v20; // [rsp+78h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v17[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  Instance = TileDataLayerProvider_CreateInstance(v8, v17);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    v20 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
    v11 = v17[0];
    if ( !a3
      || v20
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20),
          v12 = (*(__int64 (__fastcall **)(__int64, struct ITileManager **))(*(_QWORD *)v11 + 32LL))(v11, &v20),
          v10 = v12,
          v12 >= 0) )
    {
      v19 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
      if ( !a4
        || v19
        || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19),
            v13 = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v11 + 24LL))(
                    v11,
                    &v19),
            v10 = v13,
            v13 >= 0) )
      {
        if ( a3 )
        {
          v14 = v20;
          v20 = 0LL;
          *a3 = v14;
        }
        if ( a4 )
        {
          v15 = v19;
          v19 = 0LL;
          *a4 = v15;
        }
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          74LL,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        68LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      63LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  return v10;
}
