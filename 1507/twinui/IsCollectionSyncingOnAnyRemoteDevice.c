/*
 * XREFs of IsCollectionSyncingOnAnyRemoteDevice @ 0x18051E0C0
 * Callers:
 *     IsAppSyncingOnAnyRemoteDevice @ 0x18051DF14 (IsAppSyncingOnAnyRemoteDevice.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsCollectionSyncingOnAnyRemoteDevice(__int64 a1, _DWORD *a2)
{
  int v2; // esi
  HRESULT v4; // ebx
  LPVOID v5; // rdi
  __int64 v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+40h] BYREF

  v7 = a1;
  v2 = 0;
  *a2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_SettingSyncSettings, 0LL, 1u, &GUID_15bf5da8_9f3b_49f1_b90d_c23ca44b9318, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v5 + 56LL))(
           v5,
           L"Windows-AppSync",
           &v8);
    if ( v4 >= 0 )
    {
      LODWORD(v7) = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 168LL))(v8, &v7);
      if ( v4 >= 0 )
      {
        LOBYTE(v2) = (_DWORD)v7 != 0;
        *a2 = v2;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
