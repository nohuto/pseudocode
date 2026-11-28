/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x18005D2C8
 * Callers:
 *     ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180031B60 (-SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_63cb72c57790635ad1abe013bf6503f8_@@@Z @ 0x18005D514 (--0-$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::__lambda_63cb72c57790635ad1abe013bf6503f8_ @ 0x18005D5A0 (_lambda_63cb72c57790635ad1abe013bf6503f8_--__lambda_63cb72c57790635ad1abe013bf6503f8_.c)
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::_lambda_63cb72c57790635ad1abe013bf6503f8_ @ 0x18005D710 (_lambda_63cb72c57790635ad1abe013bf6503f8_--_lambda_63cb72c57790635ad1abe013bf6503f8_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        __int64 a4,
        LPCWCH lpString1)
{
  HRESULT v8; // eax
  HRESULT v9; // ebx
  IUnknown *v10; // rbx
  DWORD CurrentThreadId; // edi
  void *v12; // rax
  int v14; // [rsp+28h] [rbp-31h]
  int v15; // [rsp+28h] [rbp-31h]
  struct IVisualElementEnumerator *v16; // [rsp+38h] [rbp-21h] BYREF
  struct ITileManager *v17; // [rsp+40h] [rbp-19h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-11h] BYREF
  __int64 v19; // [rsp+50h] [rbp-9h] BYREF
  int v20; // [rsp+58h] [rbp-1h] BYREF
  LPWSTR v21; // [rsp+60h] [rbp+7h] BYREF
  __int64 v22; // [rsp+68h] [rbp+Fh]
  __int64 v23; // [rsp+70h] [rbp+17h]
  IUnknown *v24; // [rsp+78h] [rbp+1Fh] BYREF
  _BYTE v25[40]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]

  v20 = 983283;
  if ( CompareStringOrdinal(lpString1, 1, L"@", 1, 0) == 2 )
    return 0LL;
  v17 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
  v16 = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  ppwsz = 0LL;
  v8 = SHStrDupW(lpString1, &ppwsz);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19F,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v8,
      v14);
  }
  else
  {
    v21 = ppwsz;
    v23 = -1LL;
    v22 = -1LL;
    v19 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
    lambda_63cb72c57790635ad1abe013bf6503f8_::_lambda_63cb72c57790635ad1abe013bf6503f8_(
      (unsigned int)v25,
      (unsigned int)&v20,
      (unsigned int)&v17,
      (unsigned int)&v16,
      (__int64)&ppwsz,
      (__int64)&v19);
    v10 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v12 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
      v10 = (IUnknown *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_63cb72c57790635ad1abe013bf6503f8_>::CTaskWrapper<_lambda_63cb72c57790635ad1abe013bf6503f8_>(
                          v12,
                          v25);
    v24 = v10;
    v9 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, CurrentThreadId, 0, v10, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v24);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1CD,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v9,
        v15);
    }
    else
    {
      v21 = 0LL;
      v23 = 0LL;
      v22 = 0LL;
      v9 = 0;
    }
    lambda_63cb72c57790635ad1abe013bf6503f8_::__lambda_63cb72c57790635ad1abe013bf6503f8_(v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v9;
}
