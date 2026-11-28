/*
 * XREFs of ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x180459B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x18045AB00 (-UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::ChangedSetting(CDeviceSettingsProvider *this, struct ISetting *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // r15d
  unsigned __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  wchar_t *String2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  int v17; // [rsp+78h] [rbp+38h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF

  v18 = 0LL;
  if ( a2 )
  {
    v4 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v18);
    v17 = 0;
    v5 = v4;
    if ( v4 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 96LL))(v18, &v17);
  }
  else
  {
    v17 = 0;
    v5 = -2147024809;
  }
  String2 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( v5 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String2);
    v15 = -1LL;
    v16 = -1LL;
    v5 = (*(__int64 (__fastcall **)(struct ISetting *, wchar_t **))(*(_QWORD *)a2 + 40LL))(a2, &String2);
    if ( v5 >= 0 )
    {
      v6 = -(v17 != 0);
      v7 = 0LL;
      if ( *((_QWORD *)this + 9) )
      {
        v8 = 0LL;
        do
        {
          v9 = *((_QWORD *)this + 8);
          if ( *(_QWORD *)(v9 + 8 * v7) && !_wcsicmp(*(const wchar_t **)(v9 + 8 * v7), String2) )
          {
            v10 = *((_QWORD *)this + 6);
            if ( *(_DWORD *)(v10 + v8 + 8) )
            {
              v12 = *(_QWORD *)(v10 + v8);
              v11 = 0LL;
            }
            else
            {
              v11 = *(_QWORD *)(v10 + v8);
              v12 = 0LL;
            }
            CDeviceSettingsProvider::UpdateDeviceConsent(this, v11, v12, (unsigned int)(v6 + 2));
          }
          ++v7;
          v8 += 32LL;
        }
        while ( v7 < *((_QWORD *)this + 9) );
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v5;
}
