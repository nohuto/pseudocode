/*
 * XREFs of IsAccountConnected @ 0x180242448
 * Callers:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x180242230 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000D926 (CoCreateInstance_0.c)
 */

char __fastcall IsAccountConnected(_QWORD *a1)
{
  char v2; // si
  LPVOID v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rdi
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  v2 = 1;
  if ( CoCreateInstance_0(
         &CLSID_ConnectedAccountServicesFactory,
         0LL,
         1u,
         &GUID_e07a4796_33a3_4b2c_9584_c5411f166a2a,
         ppv) < 0 )
    goto LABEL_8;
  v10 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(*a1, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v10) < 0
    || (v3 = ppv[0],
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9),
        (*(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, v10, &v9) < 0)
    || (v4 = v9,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8),
        (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
          v4,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v8) < 0)
    && (v5 = v9,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8),
        (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 40LL))(
          v5,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v8) < 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
LABEL_8:
    v2 = 0;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return v2;
}
