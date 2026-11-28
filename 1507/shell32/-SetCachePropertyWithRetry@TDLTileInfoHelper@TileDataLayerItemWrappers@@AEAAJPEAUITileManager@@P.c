/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1805DF2E0
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1805DE79C (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805DD3D4 @ 0x1805DD3D4 (sub_1805DD3D4.c)
 *     ??0?$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_63cb72c57790635ad1abe013bf6503f8_@@@Z @ 0x1805DD43C (--0-$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     sub_1805DD4AC @ 0x1805DD4AC (sub_1805DD4AC.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        __int64 a4,
        LPCWCH lpString1)
{
  HRESULT v9; // eax
  int v10; // ebx
  void *v11; // rbx
  DWORD CurrentThreadId; // edi
  LPVOID v13; // rax
  struct IVisualElementEnumerator *v14; // [rsp+38h] [rbp-21h] BYREF
  struct ITileManager *v15; // [rsp+40h] [rbp-19h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-11h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h] BYREF
  int v18; // [rsp+58h] [rbp-1h] BYREF
  LPWSTR v19; // [rsp+60h] [rbp+7h] BYREF
  __int64 v20; // [rsp+68h] [rbp+Fh]
  __int64 v21; // [rsp+70h] [rbp+17h]
  void *v22; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v23[5]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]

  v18 = 983227;
  if ( CompareStringOrdinal(lpString1, 1, L"@", 1, 0) == 2 )
    return 0LL;
  v15 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v14 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  ppwsz = 0LL;
  v9 = SHStrDupW(lpString1, &ppwsz);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v19 = ppwsz;
    v21 = -1LL;
    v20 = -1LL;
    v17 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    sub_1805DD3D4((__int64)v23, &v18, &v15, &v14, &ppwsz, &v17);
    v11 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v13 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
      v11 = (void *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_63cb72c57790635ad1abe013bf6503f8_>::CTaskWrapper<_lambda_63cb72c57790635ad1abe013bf6503f8_>(
                      (__int64)v13,
                      (__int64)v23);
    v22 = v11;
    v10 = Windows::Internal::ComTaskPool::RunTask(
            3u,
            2u,
            CurrentThreadId,
            0,
            (struct Windows::Internal::IComPoolTask *)v11,
            0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v22);
    if ( v10 >= 0 )
    {
      v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1CD,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v10);
    }
    sub_1805DD4AC(v23);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19F,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v10;
}
