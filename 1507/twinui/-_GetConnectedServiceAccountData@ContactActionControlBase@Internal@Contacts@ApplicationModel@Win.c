/*
 * XREFs of ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x18023FAB4
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x18023EEF0 (-_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationMo.c)
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x18023F090 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18022E904 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
        __int64 *a1,
        int a2,
        __int64 *a3,
        HSTRING *a4,
        HSTRING *a5,
        _QWORD *a6)
{
  _QWORD *v6; // rax
  HSTRING v7; // rdi
  HSTRING *v8; // r13
  __int64 v13; // rax
  int v14; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v16; // rax
  volatile int *v17; // rdx
  volatile int *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  HSTRING *v21; // rcx
  HSTRING v23; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v24; // [rsp+28h] [rbp-38h] BYREF
  __int64 v25; // [rsp+30h] [rbp-30h] BYREF
  CActionCenterExperienceManager *v26; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-18h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-10h]
  __int64 v30; // [rsp+58h] [rbp-8h]
  int v31; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING v32; // [rsp+B8h] [rbp+58h] BYREF

  v6 = a6;
  v7 = 0LL;
  v8 = a5;
  *a4 = 0LL;
  string = 0LL;
  *v8 = 0LL;
  *v6 = 0LL;
  WindowsDeleteString(0LL);
  v13 = *a1;
  string = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v13 + 64))(a1, &string);
  if ( v14 >= 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v30 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v32 = 0LL;
      v14 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              (Microsoft::WRL::Wrappers::HString *)&v32,
              (const unsigned __int16 **)&lpsz);
      if ( v14 >= 0 )
      {
        v16 = *a3;
        LOBYTE(a5) = 0;
        v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, HSTRING **))(v16 + 64))(a3, v32, &a5);
        if ( v14 >= 0 )
        {
          if ( (_BYTE)a5 )
          {
            v26 = 0LL;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v26, v17);
            v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, CActionCenterExperienceManager **))(*a3 + 48))(
                    a3,
                    v32,
                    &v26);
            if ( v14 >= 0 )
            {
              v25 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              v14 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, __int64 *))v26)(
                      v26,
                      &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
                      &v25);
              if ( v14 >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 64LL))(v25, &v31);
                if ( v14 >= 0 && (a2 & v31) > 0 )
                {
                  v24 = 0LL;
                  WindowsDeleteString(0LL);
                  v19 = *a1;
                  v24 = 0LL;
                  v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v19 + 48))(a1, &v24);
                  if ( v14 >= 0 )
                  {
                    v20 = v25;
                    WindowsDeleteString(0LL);
                    v23 = 0LL;
                    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 56LL))(v20, &v23);
                    if ( v14 < 0 )
                    {
                      v7 = v23;
                    }
                    else
                    {
                      v21 = (HSTRING *)a6;
                      *a4 = v32;
                      *v8 = v24;
                      *v21 = v23;
                      v32 = 0LL;
                      v24 = 0LL;
                      v23 = 0LL;
                    }
                    WindowsDeleteString(v7);
                  }
                  WindowsDeleteString(v24);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            }
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v26, v18);
          }
        }
      }
      WindowsDeleteString(v32);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  WindowsDeleteString(string);
  return (unsigned int)v14;
}
