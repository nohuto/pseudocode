/*
 * XREFs of ?GetMbaeForInterfaceGuid@CInternetSharingSingleton@DataModel@SystemSettings@@SAJU_GUID@@PEAPEAUIMbaeInternal@@@Z @ 0x18006F8E4
 * Callers:
 *     ?Invoke@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180071CC0 (-Invoke@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::GetMbaeForInterfaceGuid(
        GUID *rguid,
        struct IMbaeInternal **a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rdi
  LPVOID ppv; // [rsp+38h] [rbp-39h] BYREF
  LPVOID v8; // [rsp+40h] [rbp-31h] BYREF
  __int64 v9[2]; // [rsp+48h] [rbp-29h] BYREF
  OLECHAR sz[40]; // [rsp+58h] [rbp-19h] BYREF

  v9[1] = -2LL;
  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 1u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, &ppv);
  if ( v4 >= 0 && StringFromGUID2(rguid, sz, 39) )
  {
    v9[0] = 0LL;
    v5 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    v4 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, sz, v9);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      v4 = CoCreateInstance(&CLSID_MbaeManagerInternal, 0LL, 1u, &GUID_b1874de5_5f25_4397_b439_aa6b4f09f40c, &v8);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, struct IMbaeInternal **))(*(_QWORD *)v8 + 24LL))(v8, v9[0], a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
