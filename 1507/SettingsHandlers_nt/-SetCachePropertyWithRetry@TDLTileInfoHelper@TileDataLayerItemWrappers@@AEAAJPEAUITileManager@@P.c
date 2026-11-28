/*
 * XREFs of ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x180252B5C
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x180251C68 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C0FC0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::_lambda_63cb72c57790635ad1abe013bf6503f8_ @ 0x180250024 (_lambda_63cb72c57790635ad1abe013bf6503f8_--_lambda_63cb72c57790635ad1abe013bf6503f8_.c)
 *     ??0?$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_63cb72c57790635ad1abe013bf6503f8_@@@Z @ 0x180250130 (--0-$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::__lambda_63cb72c57790635ad1abe013bf6503f8_ @ 0x1802501A0 (_lambda_63cb72c57790635ad1abe013bf6503f8_--__lambda_63cb72c57790635ad1abe013bf6503f8_.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        WCHAR *a3,
        __int64 a4,
        LPCWCH lpString1)
{
  HRESULT v7; // eax
  int v8; // ebx
  struct Windows::Internal::IComPoolTask *v9; // rbx
  DWORD CurrentThreadId; // edi
  void *v11; // rax
  APTTYPE v12; // r9d
  struct Windows::Internal::IComPoolTask *v13; // [rsp+30h] [rbp-19h]
  __int64 v14; // [rsp+38h] [rbp-11h] BYREF
  int v15; // [rsp+40h] [rbp-9h] BYREF
  __int64 v16; // [rsp+48h] [rbp-1h] BYREF
  LPWSTR v17; // [rsp+50h] [rbp+7h] BYREF
  __int64 v18; // [rsp+58h] [rbp+Fh]
  __int64 v19; // [rsp+60h] [rbp+17h]
  struct Windows::Internal::IComPoolTask *v20; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v21[5]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+57h]
  struct ITileManager *v23; // [rsp+B0h] [rbp+67h] BYREF
  LPWSTR ppwsz; // [rsp+B8h] [rbp+6Fh] BYREF

  ppwsz = a3;
  v23 = a2;
  v15 = 983227;
  if ( CompareStringOrdinal(lpString1, 1, L"@", 1, 0) == 2 )
    return 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  ppwsz = 0LL;
  v7 = SHStrDupW(lpString1, &ppwsz);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v17 = ppwsz;
    v19 = -1LL;
    v18 = -1LL;
    v23 = (struct ITileManager *)*((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v23);
    lambda_63cb72c57790635ad1abe013bf6503f8_::_lambda_63cb72c57790635ad1abe013bf6503f8_(
      (__int64)v21,
      &v15,
      &v14,
      &v16,
      &ppwsz,
      &v23);
    v9 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v11 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
      v9 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_63cb72c57790635ad1abe013bf6503f8_>::CTaskWrapper<_lambda_63cb72c57790635ad1abe013bf6503f8_>(
                                                       (__int64)v11,
                                                       (__int64)v21);
    v20 = v9;
    v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, CurrentThreadId, v12, v9, v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        461LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v8);
    }
    lambda_63cb72c57790635ad1abe013bf6503f8_::__lambda_63cb72c57790635ad1abe013bf6503f8_(v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      415LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v8;
}
