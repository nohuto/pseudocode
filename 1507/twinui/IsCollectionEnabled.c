/*
 * XREFs of IsCollectionEnabled @ 0x18051DFDC
 * Callers:
 *     IsAppSyncingOnAnyRemoteDevice @ 0x18051DF14 (IsAppSyncingOnAnyRemoteDevice.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall IsCollectionEnabled(int a1, __int64 a2)
{
  char v2; // si
  char v3; // r14
  LPVOID v4; // rdi
  int v5; // ebx
  int v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+40h] BYREF

  v8 = a2;
  v7 = a1;
  v2 = 0;
  v3 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_SettingSyncSettings, 0LL, 1u, &GUID_15bf5da8_9f3b_49f1_b90d_c23ca44b9318, &ppv) < 0 )
    goto LABEL_7;
  v4 = ppv;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v4 + 56LL))(
         v4,
         L"Windows-AppSync",
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 40LL))(v8, &v7);
    if ( v5 >= 0 )
      v3 = v7 & 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v5 < 0 || v3 )
LABEL_7:
    v2 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
