/*
 * XREFs of _lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::operator() @ 0x180534C34
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180534EF0 (-Run@-$CTaskWrapper@V_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18051ED54 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 */

__int64 __fastcall lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  LPSTREAM **v3; // rcx
  void *v4; // rdi
  IStream *v5; // r8
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  struct IWICBitmapSource *v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v2 = a1[1];
  v7 = 0LL;
  v3 = (LPSTREAM **)(v2 + 8);
  if ( *v3 && (int)CMarshaledInterface::_Unmarshal(v3, &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049, &v7, 1) >= 0 )
  {
    v8 = 0LL;
    v4 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( (*(int (__fastcall **)(void *, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v4 + 40LL))(
           v4,
           &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
           &v8) >= 0 )
      _SaveImageWithWIC(0LL, v8, v5, *(const WCHAR **)(*a1 + 8LL), 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  SetEvent(*(HANDLE *)(a1[2] + 8LL));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
