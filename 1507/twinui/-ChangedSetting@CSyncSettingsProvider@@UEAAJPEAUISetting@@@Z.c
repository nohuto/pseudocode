/*
 * XREFs of ?ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x18045AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z @ 0x18045B6F0 (-UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::ChangedSetting(CSyncSettingsProvider *this, struct ISetting *a2)
{
  int v4; // eax
  int updated; // ebx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  int v10; // [rsp+68h] [rbp+28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF

  v11 = 0LL;
  if ( a2 )
  {
    v4 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v11);
    v10 = 0;
    updated = v4;
    if ( v4 >= 0 )
      updated = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 96LL))(v11, &v10);
  }
  else
  {
    v10 = 0;
    updated = -2147024809;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( updated >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    updated = (*(__int64 (__fastcall **)(struct ISetting *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v7);
    if ( updated >= 0 )
      updated = CSyncSettingsProvider::UpdateDeviceConsent(this, 2 - (unsigned int)(v10 != 0));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)updated;
}
