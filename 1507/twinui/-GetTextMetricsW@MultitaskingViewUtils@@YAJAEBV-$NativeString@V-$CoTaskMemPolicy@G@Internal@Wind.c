/*
 * XREFs of ?GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x18039C3F8
 * Callers:
 *     _lambda_da8d32b9833b20cd7375e51acdbde135_::operator() @ 0x18039BDAC (_lambda_da8d32b9833b20cd7375e51acdbde135_--operator().c)
 *     ?GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z @ 0x18039E270 (-GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x18013A65C (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall MultitaskingViewUtils::GetTextMetricsW(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int128 v9; // xmm1
  __int64 v10; // rsi
  unsigned int Count; // eax
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  _OWORD v17[2]; // [rsp+40h] [rbp-48h] BYREF
  int v18; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v20; // [rsp+90h] [rbp+8h] BYREF

  memset_0(v17, 0, 0x24uLL);
  v8 = v18;
  v9 = v17[1];
  v20 = 0LL;
  *(_OWORD *)a4 = v17[0];
  *(_OWORD *)(a4 + 16) = v9;
  *(_DWORD *)(a4 + 32) = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v10 = *a1;
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, const int, const int, __int64 *))(v12 + 144))(
          a2,
          v10,
          Count,
          a3,
          FLOAT_1000000_0,
          FLOAT_1000000_0,
          &v20);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 74LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\util.h",
      (const char *)(unsigned int)v13);
    goto LABEL_6;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 480LL))(v20, a4);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 75LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v14;
}
