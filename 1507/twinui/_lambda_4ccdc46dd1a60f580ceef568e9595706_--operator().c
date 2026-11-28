/*
 * XREFs of _lambda_4ccdc46dd1a60f580ceef568e9595706_::operator() @ 0x18020A67C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_4ccdc46dd1a60f580ceef568e9595706_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212130 (-Run@-$CTaskWrapper@V_lambda_4ccdc46dd1a60f580ceef568e9595706_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180213E74 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x180220880 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?SetLastQueryResponse@CImpressionData@@QEAAJPEBG@Z @ 0x180227F34 (-SetLastQueryResponse@CImpressionData@@QEAAJPEBG@Z.c)
 */

void __fastcall lambda_4ccdc46dd1a60f580ceef568e9595706_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  unsigned __int16 **v3; // r8
  struct IStream v4; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]
  struct CImpressionData *v7; // [rsp+50h] [rbp+10h] BYREF

  v4.__vftable = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  v2 = *(IStream **)(a1 + 8);
  v5 = -1LL;
  v6 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v2, &v4, v3) >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData(*(CConnectedSearchShellService **)a1, &v7) >= 0 )
      CImpressionData::SetLastQueryResponse(v7, (const unsigned __int16 *)v4.__vftable);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
}
