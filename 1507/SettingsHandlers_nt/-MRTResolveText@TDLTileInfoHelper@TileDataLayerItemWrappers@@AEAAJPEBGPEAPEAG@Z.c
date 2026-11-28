/*
 * XREFs of ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z @ 0x180252424
 * Callers:
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x180251C68 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     ?GetMRTResolvedVisualTextProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x180251E50 (-GetMRTResolvedVisualTextProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        WCHAR *a2,
        LPWSTR *a3)
{
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  HRESULT v9; // eax
  int v11; // eax
  unsigned __int16 *v12; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  WCHAR pszOutBuf[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  if ( *a2 == 64 )
  {
    v5 = SHLoadIndirectString(a2, pszOutBuf, 0x104u, 0LL);
    if ( v5 >= 0 )
    {
      v9 = SHStrDupW(pszOutBuf, a3);
      v7 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          566LL,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v9);
        return v7;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x234,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v5);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v6 = CoCreateInstance(
             &GUID_cbc04af1_25c7_4a4d_bb78_28284403510f,
             0LL,
             0x17u,
             &GUID_d5dd8176_dfb2_4569_b4a0_eb3e65ed7ef8,
             &ppv);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 578LL;
LABEL_7:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v8,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v7;
      }
      v6 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD, LPWSTR *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             a2,
             0LL,
             0LL,
             a3);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 580LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v14,
            (size_t *)a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        586LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      return v7;
    }
    v12 = v14;
    v14 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    *a3 = (LPWSTR)v12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return 0LL;
}
