/*
 * XREFs of _lambda_d5fde37a4363056cfd2a715553a65bdd_::operator() @ 0x180364E18
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1803656C0 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_d5fde37a4363056cfd2a715553a65bdd_@@@TaskSchedul.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PrefetchFile_0 @ 0x1803663BC (PrefetchFile_0.c)
 */

__int64 __fastcall lambda_d5fde37a4363056cfd2a715553a65bdd_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  LPSTREAM **v3; // rcx
  void *v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  void *v9; // [rsp+50h] [rbp+10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v2 = *a1;
  v9 = 0LL;
  v3 = (LPSTREAM **)(v2 + 8);
  if ( *v3 && (int)CMarshaledInterface::_Unmarshal(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v9, 1) >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v4 = v9;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( (*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, 2147844096LL, &v6) >= 0 )
      PrefetchFile_0(v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
}
